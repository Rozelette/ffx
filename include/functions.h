#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include "common.h"
#include <libgraph.h>
#include <libhip.h>

// Elsewhere in sg
s32 _Sg_SetLRButtonMode_(s32 mode);
s32 _Sg_VramGetAddrZ_(void);
void _Sg_ControlMain_(void);
void _Sg_ControlPlayer_(void);
void _Sg_CameraSetPlayer_(void);
void _Sg_CalcCameraMatrix_(void);
void _Sg_SetScreenCenter_(s32 x, s32 y);
void _Sg_CalcScreenMatrix_(void);
void _Sg_EnableMouseCamera_(s32 enable);
void _Sg_DrawSetEnvironmentInit_(void);
void _Sg_DrawSetEnvironmentInitMovie_(void);
void _Sg_DrawSetEnvironment_(s32 page);
void _Sg_DrawFilter_(void);
void _Sg_DebugFill_(s32 color);
s32 _sg_AccSetCurrent_(void);
void Sg_AccSetFrameMap(void);
void Sg_AccSetFrameChr(void);
s32 Sg_AccDrawBG(void);
void Sg_MenuSetReserve(s32 reserve);
void _Sg_MFIFOStart_(void);
void _Sg_MFIFOEnd_(void);
void _Sg_MFIFOSpadSync_(void);
void _Sg_MFIFOSync_(void);
s32 Sg_GetIsPrerend(void);
s32 Sg_GetCurExecFrames(void);
void _Sg_SetExecSpecialSpeed_(s32 speed);
s32 _Sg_EnableTkAnti_(s32 enable);
void _Sg_SetTkAntiXYB_(s32 arg0, s32 arg1, s32 arg2);
void func_0011FC58(sceGsDispEnv* disp); // Writes PMODE/DISPFB/DISPLAY directly while TkAnti is on
void _Sg_GuiSetTextureAnim_(s32 enable);
void _Sg_InitAll_(void);
void _Sg_MapInitAll_(void);
void _Sg_IdInitAll_(void);
void _Sg_PlayerInitAll_(void);
s32 _Sg_IdDrawMain_(void);
s32 _Sg_DbDraw_(void);
s32 _Sg_Capture_(void);
s32 _Sg_CaptureGetGuiHide_(void);
s32 _Sg_PacketGetPtr_(void);
s32 func_00104518(s32 enable);
s32 func_001044D8(void);
s32 func_0021FC58(s32 menu);

// Ms (battle, camera and effects)
void _MsDebugInfoRead_(void);
void _MsBattleInit_(void);
void _MsBattleDraw_(void);
void _MsEffectInit_(void);
void MsEffectProcess(s32 mode);
void _MsScreenInit_(s32 width, s32 height);
void _MsCameraInit_(void);
void _MsCameraProcess_(void);
s32 _MsScreenProcess_(s32 page);
s32 _MsGetScreenData_(s32* arg0, s32* arg1, s32* arg2, s32* arg3, s32 arg4);
void _MsCopyCameraMatrix_(sceVu0FMATRIX dst);
void _MsCopyScreenMatrix_(sceVu0FMATRIX dst);

// Ch (characters)
void _Ch_InitAll_(void);
void _Ch_ChrMemHeapSet_(void);
void _Ch_CalcFast_(void);
void _Ch_CalcMain_(void);
void _Ch_CalcMiddle_Batch_(void);
void _Ch_MemMove_(void);
void _Ch_DrawMain_(void);
void _Ch_DrawShadow_(s32 arg0);
void _Ch_SysSetScreenMatrix_(sceVu0FMATRIX m);
void _Ch_SysSetCameraMatrix_(sceVu0FMATRIX m);

// yi (map)
void _yiInit_(void);
void _yiAnimMain_(void);
void _yiDisp_(void);
void _yiDisp2_(void);
void _yiDrawScrEffect_(void);
void _yiCallFieldParticle_(void);
void _yiSetScaleFactor_(sceVu0FVECTOR scale);
void _yiSetScreenMatrix_(sceVu0FMATRIX m);
void _yiSetCameraMatrix_(sceVu0FMATRIX m);
void _Yn_PreBgProc_(void);
void _Yn_PreBgDraw_(void);
void _Yn_PreBgDrawBeforeChr_(void);

// Tk, TO (event and message windows)
void _TkSg_IOPInit_(void);
void _TkInit_(void);
void _TkCtrl_(void);
void _TkDrawNoTrans_(void);
void _TkDrawSemiTrans_(void);
void _TkDrawDebug_(void);
void _TOControlMessageWindow_(void);
void _TODrawMessageWindow_(void);
void _TOSetEnvMovieMessage_(void);

// op, ppp (particles)
void _op_init_ffx_(void);
void _op_loop_ffx_before_(void);
void _op_loop_ffx_after_(void);
void _op_loop_end_ffx_(void);
s32 _op_gs1_transfer_(void);
void _op_ot_draw_(void);
void _op_num_vdisp_(void);
void _pppInitPartRender_(void);
void _pppGetPartMatrix_(sceVu0FMATRIX camera, sceVu0FMATRIX screen);
void _pppSetPartMatrix_(sceVu0FMATRIX camera, sceVu0FMATRIX screen);
void _pppPartLoop_(void);

// Other
s8 _FFXGetVideoMode_(void);
void _SsInitIopSound_(s32 arg0);
void _Cache_Init_(void);
void _movie_init_(void);
void _movie_disp_(void);
void _movie_disp2_(void);
s8 func_001577D8(void);
void func_001ACEB8(void);
void func_001C8B48(void);
void func_00111878(s32 arg0);
void func_00124E00(s32 arg0);
void func_002D35B0(void);
void func_002D3BC0(s32 arg0, void (*callback)(void));
s32 func_002D3C80(s32 arg0);

#endif
