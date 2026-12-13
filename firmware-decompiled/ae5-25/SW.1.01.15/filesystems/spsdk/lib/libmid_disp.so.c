/* Ghidra decompilation; not original vendor source. */
/* Program: libmid_disp.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00011b48 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __android_log_print @ 00011b84 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION ioctl @ 00011b90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION memcpy @ 00011b9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION IPC_FunctionCall @ 00011ba8 */

void IPC_FunctionCall(void)

{
  IPC_FunctionCall();
  return;
}



/* FUNCTION open64 @ 00011bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION close @ 00011bd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00011bec */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00011bf8 */

/* WARNING: Removing unreachable block (ram,0x00011c0c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011c1c @ 00011c1c */

/* WARNING: Removing unreachable block (ram,0x00011c2c) */
/* WARNING: Removing unreachable block (ram,0x00011c32) */

void FUN_00011c1c(void)

{
  return;
}



/* FUNCTION FUN_00011c48 @ 00011c48 */

/* WARNING: Removing unreachable block (ram,0x00011c60) */
/* WARNING: Removing unreachable block (ram,0x00011c66) */

void FUN_00011c48(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011c7c */

void _FINI_0(void)

{
  if (DAT_0002504c == '\0') {
    __cxa_finalize(DAT_00025048);
    FUN_00011c1c();
    DAT_0002504c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011cbc */

/* WARNING: Removing unreachable block (ram,0x00011c60) */
/* WARNING: Removing unreachable block (ram,0x00011c66) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION MID_DISP_SetDispSpanMode @ 00011cc0 */

bool MID_DISP_SetDispSpanMode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  __android_log_print(3,"DispMiddleware","Set span mode:=%d\n",param_2);
  local_24 = 0x35;
  uStack_20 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDispSpanMode @ 00011d1c */

undefined4 MID_DISP_GetDispSpanMode(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_1c = 0x36;
  local_14 = 0;
  uStack_18 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    return 1;
  }
  switch(local_14) {
  case 0:
    *param_2 = 0;
    return local_14;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  default:
    __android_log_print(5,"DispMiddleware","unknown span mode\n");
    return 0;
  }
  *param_2 = uVar2;
  return 0;
}



/* FUNCTION MID_DISP_GetSrcAfd @ 00011d90 */

bool MID_DISP_GetSrcAfd(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 3;
  iVar1 = IPC_FunctionCall(9,&local_1c,0x14);
  if (iVar1 == 0) {
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetDispAspect @ 00011dd4 */

bool MID_DISP_SetDispAspect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined2 uStack_1a;
  
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  local_1b = 0;
  uStack_1a = 0;
  __android_log_print(3,"DispMiddleware","bExpMode=0x%x\n",param_1,param_1);
  __android_log_print(3,"DispMiddleware","bAspectRatio=0x%x\n",param_2);
  __android_log_print(3,"DispMiddleware","dAspectRatioExt=0x%x\n",param_3);
  local_1b = (undefined1)param_2;
  local_24 = 4;
  local_1c = (undefined1)param_1;
  uStack_20 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDispAspect @ 00011e5c */

bool MID_DISP_GetDispAspect(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined8 local_18;
  
  local_18 = 0;
  local_1c = 5;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc,5,param_1);
  if (iVar1 == 0) {
    *param_1 = local_18._4_1_;
    *param_2 = local_18._5_1_;
    *param_3 = (undefined4)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSrcWin @ 00011eac */

bool MID_DISP_SetSrcWin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;
  
  local_24 = (undefined1)param_1;
  local_23 = 0;
  local_21 = 0;
  local_38 = 6;
  uStack_28 = param_5;
  local_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","Start (%d, %d), Res (%d, %d)\n",param_2,param_3,param_4,
                      param_5);
  iVar1 = IPC_FunctionCall(9,&local_38,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSrcWin @ 00011f38 */

undefined4 MID_DISP_GetSrcWin(undefined1 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4 = &local_24;
  local_24 = 0;
  local_28 = 7;
  local_18 = 0;
  _uStack_14 = CONCAT31((int3)((uint)uStack_20 >> 8),param_1);
  iVar1 = IPC_FunctionCall(9,&local_28,0x18);
  if (iVar1 == 0) {
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2 = param_2 + 2;
    } while (puVar4 != (undefined4 *)&uStack_14);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION MID_DISP_GetCodecSize @ 00011f98 */

bool MID_DISP_GetCodecSize(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_20 = 8;
  local_18 = 0;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_18;
    *param_3 = local_18._4_4_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSrcMemInfoEx @ 00011fe0 */

bool MID_DISP_GetSrcMemInfoEx
               (undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_20 = 9;
  local_18 = 0;
  uStack_1c = param_1;
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined2)local_18;
    *param_3 = local_18._2_2_;
    *param_4 = local_18._4_2_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSrcMemInfo @ 00012034 */

void MID_DISP_GetSrcMemInfo(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00011bc4)(0,param_1,param_2,param_3);
  return;
}



/* FUNCTION MID_DISP_SetExtScanInfo @ 00012040 */

bool MID_DISP_SetExtScanInfo(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;
  
  local_20 = 0xb;
  local_18 = (ulonglong)(byte)param_1 << 0x20;
  local_1c = param_2;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","bExtScanCtrl=0x%x\n",param_2);
  __android_log_print(3,"DispMiddleware","bCropRatio0=0x%x\n",*param_3);
  __android_log_print(3,"DispMiddleware","bCropRatio1=0x%x\n",param_3[1]);
  __android_log_print(3,"DispMiddleware","bCropRatio2=0x%x\n",param_3[2]);
  __android_log_print(3,"DispMiddleware","bCropRatio3=0x%x\n",param_3[3]);
  puVar3 = param_3 + -1;
  plVar2 = &local_18;
  do {
    puVar3 = puVar3 + 1;
    *(undefined1 *)plVar2 = *puVar3;
    plVar2 = (longlong *)((int)plVar2 + 1);
  } while (puVar3 != param_3 + 3);
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetExtScanInfo @ 00012108 */

undefined4 MID_DISP_GetExtScanInfo(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_14 = 0;
  uStack_10 = 0;
  local_c = (uint)param_1;
  local_18 = 0xc;
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 == 0) {
    puVar4 = (undefined1 *)(param_2 + -1);
    puVar3 = &uStack_10;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar4 != (undefined1 *)(param_2 + 3));
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION MID_DISP_SetDispWin @ 00012160 */

bool MID_DISP_SetDispWin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined2 local_1b;
  undefined1 local_19;
  
  local_1b = 0;
  local_19 = 0;
  local_34 = 0xd;
  local_1c = (undefined1)param_1;
  uStack_24 = param_5;
  uStack_20 = param_6;
  local_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","Start (%d, %d), Res (%d, %d)\n",param_3,param_4,param_5,
                      param_6);
  iVar1 = IPC_FunctionCall(9,&local_34,0x1c);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDispWin @ 000121ec */

undefined4 MID_DISP_GetDispWin(undefined1 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined1 uStack_14;
  undefined3 uStack_13;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4 = &local_24;
  local_24 = 0;
  local_2c = 0xe;
  local_18 = 0;
  _uStack_14 = CONCAT31((int3)((uint)uStack_20 >> 8),param_1);
  local_28 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x1c);
  if (iVar1 == 0) {
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_3 = uVar2;
      param_3[1] = uVar3;
      param_3 = param_3 + 2;
    } while (puVar4 != (undefined4 *)&uStack_14);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION MID_DISP_SetSrcWin_and_SetDispWin @ 00012250 */

bool MID_DISP_SetSrcWin_and_SetDispWin
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 uStack_2c;
  undefined3 uStack_2b;
  
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54 = 0xf;
  local_50 = 0;
  local_40 = param_6;
  local_30 = 0;
  _uStack_2c = CONCAT31((int3)((uint)uStack_4c >> 8),(char)param_1);
  local_38 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","SRC:Start (%d, %d), Res (%d, %d)\n",param_2,param_3,
                      param_4,param_5);
  __android_log_print(3,"DispMiddleware","DISP:Start (%d, %d), Res (%d, %d)\n",param_7,param_8,
                      param_9,param_10);
  uStack_44 = param_5;
  uStack_3c = param_7;
  local_38 = param_8;
  uStack_34 = param_9;
  local_30 = param_10;
  local_50 = param_2;
  uStack_4c = param_3;
  uStack_48 = param_4;
  iVar1 = IPC_FunctionCall(9,&local_54,0x2c);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetDmixPlane @ 00012314 */

bool MID_DISP_SetDmixPlane
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_38 = 0x10;
  uStack_24 = param_5;
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  __android_log_print(3,"DispMiddleware","bDispFmt:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","DISP:Start (%d, %d), Res (%d, %d)\n",param_2,param_3,
                      param_4,param_5);
  iVar1 = IPC_FunctionCall(9,&local_38,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDmixPlane @ 00012394 */

undefined4 MID_DISP_GetDmixPlane(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x11;
  local_18 = 0;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(9,&local_28,0x18);
  if (iVar1 == 0) {
    *param_1 = local_24;
    puVar4 = &uStack_20;
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2 = param_2 + 2;
    } while (puVar4 != &uStack_10);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION MID_DISP_EnableOsdScaling @ 000123f8 */

bool MID_DISP_EnableOsdScaling
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = 0;
  local_28 = 0;
  uStack_24 = uStack_30;
  __android_log_print(3,"DispMiddleware","Start=(%d, %d), Res=(%d, %d)\n",param_3,param_4,param_5,
                      param_6);
  __android_log_print(3,"DispMiddleware","Enable window=0x%x\n",param_1);
  local_34 = 0x14;
  local_28 = CONCAT22((short)param_4,(short)param_3);
  uStack_24 = CONCAT22(param_6,param_5);
  uStack_30 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_34);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_DisableOsdScaling @ 00012488 */

bool MID_DISP_DisableOsdScaling(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Disable window=0x%x\n",param_1);
  local_18 = CONCAT44(param_1,0x15);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_UpdateScaling @ 000124d8 */

bool MID_DISP_UpdateScaling(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  __android_log_print(3,"DispMiddleware","dInstId=0x%x\n",param_1);
  local_24 = 0x16;
  uStack_20 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetDispFrmRate @ 00012534 */

bool MID_DISP_SetDispFrmRate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = 0x17;
  uStack_10 = param_1;
  local_c = param_2;
  __android_log_print(3,"DispMiddleware","dFrmRate=0x%x\n",param_1,param_1);
  iVar1 = IPC_FunctionCall(9,&local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDispFrmRate @ 0001257c */

bool MID_DISP_GetDispFrmRate(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0x18;
  local_10 = 0;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x18,param_1);
  if (iVar1 == 0) {
    *param_1 = local_10;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetHue @ 000125b8 */

bool MID_DISP_SetHue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_14 = 0x19;
  local_10 = param_1;
  uStack_c = param_2;
  __android_log_print(3,"DispMiddleware","Set hue=0x%x\n",param_1,param_1);
  iVar1 = IPC_FunctionCall(9,&local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetHue @ 00012600 */

bool MID_DISP_GetHue(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0x40;
  local_18 = 0;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Get hue=0x%x\n",*param_1);
    *param_1 = local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSaturation @ 0001265c */

bool MID_DISP_SetSaturation(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1c = 0;
  local_20 = 0x1a;
  local_10 = param_1;
  __android_log_print(3,"DispMiddleware","Saturation:%f\n");
  iVar1 = IPC_FunctionCall(9,&local_20,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSaturation @ 000126b8 */

bool MID_DISP_GetSaturation(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x41;
  local_18 = param_2;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(9,&local_28,0x18);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Saturation:%lf\n",param_1[1],*param_1,param_1[1]);
    *param_1 = uStack_20;
    param_1[1] = uStack_1c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetContrast @ 00012728 */

bool MID_DISP_SetContrast(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  
  local_14 = 0x1b;
  local_10 = param_1 & 0xff;
  local_c = param_2;
  __android_log_print(3,"DispMiddleware","Contrast = 0x%x\n",param_1,param_1);
  iVar1 = IPC_FunctionCall(9,&local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetContrast @ 0001277c */

bool MID_DISP_GetContrast(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0x42;
  local_18 = 0;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Contrast = 0x%x\n",*param_1);
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetBrightness @ 000127d8 */

bool MID_DISP_SetBrightness(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  
  local_14 = 0x1c;
  local_10 = param_1 & 0xff;
  local_c = param_2;
  __android_log_print(3,"DispMiddleware","Brightness = 0x%x\n",param_1,param_1);
  iVar1 = IPC_FunctionCall(9,&local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetBrightness @ 0001282c */

bool MID_DISP_GetBrightness(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0x43;
  local_18 = 0;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Brightness = 0x%x\n",*param_1);
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetBgColor @ 00012888 */

bool MID_DISP_SetBgColor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0x1d;
  local_c = CONCAT31(CONCAT21((short)param_3,(char)param_2),(char)param_1) & 0xffffff;
  __android_log_print(3,"DispMiddleware","(0x%x, 0x%x, 0x%x)\n",param_1,param_2,param_3);
  iVar1 = IPC_FunctionCall(9,&local_10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetBleEnable @ 000128e4 */

bool MID_DISP_SetBleEnable(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  undefined4 uStack_8;
  
  local_c = (uint)param_1;
  local_10 = 0x20;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSrcPlaneEnableEx @ 00012924 */

bool MID_DISP_SetSrcPlaneEnableEx(undefined1 param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = (uint)CONCAT11(param_2,param_1);
  local_10 = 0x21;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSrcPlaneEnable @ 00012964 */

bool MID_DISP_SetSrcPlaneEnable(byte param_1)

{
  int iVar1;
  undefined4 uStack_10;
  int iStack_c;
  
  __android_log_print(3,"DispMiddleware","MID_DISP_SetSrcPlaneEnableEx(DRV_Disp_Out0, bPlaneMask)\n"
                     );
  iStack_c = (uint)param_1 << 8;
  uStack_10 = 0x21;
  iVar1 = IPC_FunctionCall(9,&uStack_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSrcPlaneEnableEx @ 0001298c */

bool MID_DISP_GetSrcPlaneEnableEx(byte param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = (uint)param_1;
  local_10 = 0x22;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *param_2 = local_c._1_1_;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSrcPlaneEnable @ 000129d4 */

void MID_DISP_GetSrcPlaneEnable(undefined4 param_1)

{
  (*(code *)&LAB_00011b6c)(1,param_1);
  return;
}



/* FUNCTION MID_DISP_SetDacOutputPath @ 000129dc */

bool MID_DISP_SetDacOutputPath(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x23;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetVersion @ 00012a10 */

void MID_DISP_GetVersion(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* FUNCTION MID_DISP_SetMaskSel @ 00012a18 */

bool MID_DISP_SetMaskSel(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0x24;
  local_c = (uint)CONCAT11((char)param_2,param_1);
  __android_log_print(3,"DispMiddleware","bSdEnable=0x%x\n",param_2);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetForceDispMode @ 00012a68 */

bool MID_DISP_SetForceDispMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0x25;
  uStack_c = param_1;
  __android_log_print(3,"DispMiddleware","bForceMode = 0x%x\n",param_1);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetDispEnableEx @ 00012aac */

bool MID_DISP_SetDispEnableEx(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined2 local_13;
  undefined1 local_11;
  
  local_13 = 0;
  local_11 = 0;
  local_1c = 0x26;
  local_14 = (undefined1)param_2;
  uStack_18 = param_1;
  __android_log_print(3,"DispMiddleware","dInstId=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","bEnable=0x%x\n",param_2);
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDispEnableEx @ 00012b14 */

bool MID_DISP_GetDispEnableEx(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_c = 0;
  local_14 = 0x27;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x27,param_1);
  if (iVar1 == 0) {
    *param_2 = (undefined1)local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_DirectFlipBufferEx @ 00012b54 */

bool MID_DISP_DirectFlipBufferEx
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  
  local_1c = 0x28;
  uStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  memcpy(auStack_c,param_4,0x100);
  iVar1 = IPC_FunctionCall(9,&local_1c,0x14);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetActivePlane @ 00012b98 */

bool MID_DISP_GetActivePlane(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_c = 0;
  local_14 = 0x29;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x29,param_1);
  if (iVar1 == 0) {
    *param_2 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetATGFormat @ 00012bd4 */

undefined4 MID_DISP_GetATGFormat(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  local_18 = 0x2a;
  local_14 = 0;
  uStack_10 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    return 1;
  }
  switch(local_14) {
  case 0:
    *param_1 = 0;
    return local_14;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  default:
    __android_log_print(5,"DispMiddleware","unknown ATG format\n");
    return 0;
  }
  *param_1 = uVar2;
  return 0;
}



/* FUNCTION MID_DISP_GetDTGFormat @ 00012c48 */

undefined4 MID_DISP_GetDTGFormat(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined8 local_18;
  
  local_18 = 0;
  local_1c = 0x2b;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    return 1;
  }
  switch((undefined4)local_18) {
  case 0:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 4;
    break;
  default:
    __android_log_print(5,"DispMiddleware","unknown DTG format\n");
    goto LAB_00012c90;
  }
  *param_1 = uVar2;
LAB_00012c90:
  if ((local_18._4_4_ == 1) || (local_18._4_4_ == 2)) {
    *param_2 = local_18._4_4_;
  }
  else {
    if (local_18._4_4_ == 0) {
      *param_2 = 0;
      return 0;
    }
    __android_log_print(5,"DispMiddleware","unknown frame rate type\n");
  }
  return 0;
}



/* FUNCTION MID_DISP_SetVpp2BackgroundLayer @ 00012cf0 */

bool MID_DISP_SetVpp2BackgroundLayer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x2c;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetVpp2BackgroundLayer @ 00012d24 */

bool MID_DISP_GetVpp2BackgroundLayer(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  local_10 = 0x2d;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *(bool *)param_1 = local_c != 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetG2dBackgroundLayer @ 00012d64 */

bool MID_DISP_SetG2dBackgroundLayer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x2e;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetG2dBackgroundLayer @ 00012d98 */

bool MID_DISP_GetG2dBackgroundLayer(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  
  local_10 = 0x2f;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *(bool *)param_1 = local_c != 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetDispDisableDirectly @ 00012dd8 */

bool MID_DISP_SetDispDisableDirectly(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0x30;
  uStack_c = param_1;
  __android_log_print(3,"DispMiddleware","dInstId = 0x%x\n",param_1);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetDeintEnable @ 00012e1c */

undefined4 MID_DISP_GetDeintEnable(undefined1 *param_1)

{
  *param_1 = 1;
  return 0;
}



/* FUNCTION MID_PQ_Entry @ 00012e24 */

undefined4 MID_PQ_Entry(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_354;
  undefined1 auStack_350 [11];
  char local_345;
  
  local_354 = param_1;
  memcpy(auStack_350,param_1,0x340);
  iVar1 = IPC_FunctionCall(7,&local_354,0x340);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (local_345 == '\0') {
      __android_log_print(4,"DispMiddleware","Enter read function switch\n");
      memcpy(local_354,auStack_350,0x340);
      uVar2 = 0;
    }
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION MID_DISP_SetSysMode @ 00012e94 */

bool MID_DISP_SetSysMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x32;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetSysMode @ 00012ec8 */

bool MID_DISP_GetSysMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0x31;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *param_1 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetVideoSrcToDisp @ 00012f04 */

bool MID_DISP_SetVideoSrcToDisp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = 0x34;
  uStack_10 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x34,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetVideoSrcToDispWithRatio @ 00012f38 */

bool MID_DISP_SetVideoSrcToDispWithRatio(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0x54;
  uStack_14 = param_1;
  local_10 = param_2;
  uStack_c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetVideoSrcToDisp @ 00012f70 */

bool MID_DISP_GetVideoSrcToDisp(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0x33;
  local_10 = 0;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x33,param_1);
  if (iVar1 == 0) {
    *param_1 = local_10;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_Video_Luma @ 00012fac */

bool MID_DISP_Set_Video_Luma(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  __android_log_print(3,"DispMiddleware","Set VPP%d, brightness=%d, contrast=%d\n",param_1,param_2,
                      param_3);
  local_28 = 0x37;
  uStack_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_Video_Luma @ 00013010 */

bool MID_DISP_Get_Video_Luma(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  local_28 = 0x38;
  local_20 = 0;
  uStack_24 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_20;
    *param_3 = local_20._4_4_;
    __android_log_print(3,"DispMiddleware","Get VPP%d, brightness=%d, contrast=%d\n",param_1,
                        *param_2,local_20._4_4_);
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_Osd_Luma @ 0001307c */

bool MID_DISP_Set_Osd_Luma(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  __android_log_print(3,"DispMiddleware","Set OSD%d, brightness=%d, contrast=%d\n",param_1,param_2,
                      param_3);
  local_28 = 0x55;
  uStack_24 = param_1;
  local_20 = param_2;
  uStack_1c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_Osd_Luma @ 000130e0 */

bool MID_DISP_Get_Osd_Luma(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  local_28 = 0x56;
  local_20 = 0;
  uStack_24 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_28,0x10);
  if (iVar1 == 0) {
    *param_2 = (undefined4)local_20;
    *param_3 = local_20._4_4_;
    __android_log_print(3,"DispMiddleware","Get OSD%d, brightness=%d, contrast=%d\n",param_1,
                        *param_2,local_20._4_4_);
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_TVD_SetContrast @ 0001314c */

bool MID_TVD_SetContrast(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Set TVD contrast=%d\n",param_1);
  local_18 = CONCAT44(CONCAT31(local_18._5_3_,(char)param_1),0x57);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_TVD_SetBrightness @ 0001319c */

bool MID_TVD_SetBrightness(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Set TVD Brightness=%d\n",param_1);
  local_18 = CONCAT44(CONCAT31(local_18._5_3_,(char)param_1),0x58);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_TVD_SetSaturation @ 000131ec */

bool MID_TVD_SetSaturation(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Set TVD saturation=%d\n",param_1);
  local_18 = CONCAT44(CONCAT31(local_18._5_3_,(char)param_1),0x59);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_TVD_SetHue @ 0001323c */

bool MID_TVD_SetHue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_18;
  undefined4 uStack_10;
  
  local_18 = 0;
  uStack_10 = param_3;
  __android_log_print(3,"DispMiddleware","Set TVD hue=%d\n",param_1);
  local_18 = CONCAT44(CONCAT31(local_18._5_3_,(char)param_1),0x5a);
  iVar1 = IPC_FunctionCall(9,&local_18,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_Video_FCA @ 0001328c */

bool MID_DISP_Set_Video_FCA(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  uStack_1c = uStack_28;
  __android_log_print(3,"DispMiddleware","Set video ID=%d\n",param_1);
  __android_log_print(3,"DispMiddleware","Set hue=%d\n",*(undefined2 *)param_2);
  __android_log_print(3,"DispMiddleware","Set satsin=0x%x\n",*(undefined2 *)((int)param_2 + 2));
  __android_log_print(3,"DispMiddleware","Set satcos=0x%x\n",*(undefined2 *)(param_2 + 1));
  __android_log_print(3,"DispMiddleware","Set saturation=%d\n",*(undefined1 *)((int)param_2 + 7));
  local_24 = *param_2;
  local_20 = param_2[1];
  local_2c = 0x39;
  uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(param_2 + 2));
  uStack_28 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x14);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_Video_FCA @ 00013338 */

bool MID_DISP_Get_Video_FCA(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c;
  undefined2 uStack_1a;
  
  local_24 = 0;
  local_2c = 0x3a;
  uStack_20 = 0;
  local_1c = 0;
  uStack_1a = 0;
  uStack_28 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_2c,0x14);
  if (iVar1 == 0) {
    *param_2 = local_24;
    param_2[1] = uStack_20;
    *(undefined2 *)(param_2 + 2) = local_1c;
    __android_log_print(3,"DispMiddleware","Get video ID=%d\n",param_1);
    __android_log_print(3,"DispMiddleware","Get hue=%d\n",*(undefined2 *)param_2);
    __android_log_print(3,"DispMiddleware","Get satsin=0x%x\n",*(undefined2 *)((int)param_2 + 2));
    __android_log_print(3,"DispMiddleware","Get satcos=0x%x\n",*(undefined2 *)(param_2 + 1));
    __android_log_print(3,"DispMiddleware","Get saturation=%d\n",*(undefined1 *)((int)param_2 + 7));
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Dump_Vpp_Buf @ 000133f0 */

bool MID_DISP_Dump_Vpp_Buf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = 0x3d;
  uStack_10 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x3d,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetOverscanMode @ 00013424 */

bool MID_DISP_SetOverscanMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x3b;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_GetOverscanMode @ 00013458 */

bool MID_DISP_GetOverscanMode(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0x3c;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *param_1 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Scene_Select @ 00013494 */

bool MID_DISP_Scene_Select(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x3e;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Gamma_Change @ 000134c8 */

bool MID_DISP_Gamma_Change(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0x44;
  uStack_c = param_1;
  __android_log_print(3,"DispMiddleware","Gamma table indx = 0x%x\n",param_1);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_PQ_Disable @ 0001350c */

bool MID_DISP_PQ_Disable(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  local_c = 0x48;
  __android_log_print(3,"DispMiddleware","MID_DISP_PQ_Disable\n",0x48,param_1);
  iVar1 = IPC_FunctionCall(9,&local_c);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Black_Panel @ 00013550 */

bool MID_DISP_Black_Panel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x3f;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_VppBlackScreenAfterClose @ 00013584 */

bool MID_DISP_Set_VppBlackScreenAfterClose(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x45;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSupFrontPanelLayerON @ 000135b8 */

bool MID_DISP_SetSupFrontPanelLayerON(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = 0x46;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_c,4,0x46,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSupFrontPanelLayerOFF @ 000135ec */

bool MID_DISP_SetSupFrontPanelLayerOFF(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = 0x47;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_c,4,0x47,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_HomeUIEnable @ 00013620 */

bool MID_DISP_Set_HomeUIEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x49;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_DisplayModeBgc @ 00013654 */

bool MID_DISP_Set_DisplayModeBgc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_1c = 0x4a;
  uStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_4;
  iVar1 = IPC_FunctionCall(9,&local_1c,0x14);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_DisplayMode @ 0001368c */

bool MID_DISP_Set_DisplayMode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_14 = 0x4b;
  uStack_10 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x4b,param_1);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_DisplayModeBgc @ 000136c0 */

bool MID_DISP_Get_DisplayModeBgc
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_24 = 0x4c;
  local_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  uStack_20 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_24,0x14);
  if (iVar1 == 0) {
    *param_2 = local_1c;
    *param_3 = uStack_18;
    *param_4 = local_14;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_DisplayMode @ 00013714 */

bool MID_DISP_Get_DisplayMode(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_c = 0;
  local_14 = 0x4d;
  uStack_10 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_14,0xc,0x4d,param_1);
  if (iVar1 == 0) {
    *param_2 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_DispOutputRatio @ 00013750 */

bool MID_DISP_Set_DispOutputRatio(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_18 = 0x4e;
  uStack_14 = param_1;
  local_10 = param_2;
  uStack_c = param_3;
  __android_log_print(3,"DispMiddleware","id = %d, ratio_mode = %d\n",param_1,param_2);
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_DispOutputRatio @ 0001379c */

bool MID_DISP_Get_DispOutputRatio(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_18 = 0x4f;
  uStack_14 = param_1;
  local_c = param_3;
  iVar1 = IPC_FunctionCall(9,&local_18,0x10);
  if (iVar1 == 0) {
    *param_2 = local_10;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_ClosedCaptionEnable @ 000137dc */

bool MID_DISP_Set_ClosedCaptionEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x50;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_ClosedCaptionEnable @ 00013810 */

bool MID_DISP_Get_ClosedCaptionEnable(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0x51;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *param_1 = local_c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_CVBS_DAC_Switch @ 0001384c */

bool MID_DISP_Set_CVBS_DAC_Switch(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x52;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_System_NP_Format @ 0001386a */

bool MID_DISP_Set_System_NP_Format(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_10 = 0x53;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Panel_Tool_READ @ 00013888 */

undefined4 MID_DISP_Panel_Tool_READ(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int __fd;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  local_34 = param_3;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar2 = ioctl(__fd,0xc024430c,&local_3c);
  puVar1 = puStack_38;
  if (iVar2 < 0) {
    pcVar4 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar5 = param_1;
    do {
      puVar6 = puVar5 + 1;
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_1 + 4);
    iVar2 = IPC_FunctionCall(0xc,&local_3c,4);
    if (iVar2 < 0) {
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) goto LAB_000138ec;
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      puVar3 = puVar1;
      do {
        puVar5 = puVar3 + 1;
        *param_1 = *puVar3;
        puVar3 = puVar5;
        param_1 = param_1 + 1;
      } while (puVar5 != puVar1 + 4);
      memcpy(param_2,puVar5,puVar1[2]);
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar4);
LAB_000138ec:
  close(__fd);
  return 1;
}



/* FUNCTION MID_DISP_Panel_Tool_WRITE @ 00013998 */

undefined4 MID_DISP_Panel_Tool_WRITE(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  local_34 = param_3;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar1 = ioctl(__fd,0xc024430c,&local_3c);
  if (iVar1 < 0) {
    pcVar2 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 4);
    memcpy(puStack_38 + 4,param_2,param_1[2]);
    iVar1 = IPC_FunctionCall(0xc,&local_3c,4);
    if (iVar1 < 0) {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) goto LAB_000139fe;
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) {
        close(__fd);
        return 0;
      }
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar2);
LAB_000139fe:
  close(__fd);
  return 1;
}



/* FUNCTION MID_DISP_PQ_Tool_READ @ 00013a94 */

undefined4 MID_DISP_PQ_Tool_READ(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  int __fd;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_34 = 0x340;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar2 = ioctl(__fd,0xc024430c,&local_3c);
  puVar1 = puStack_38;
  if (iVar2 < 0) {
    pcVar4 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar5 = param_1;
    do {
      puVar6 = puVar5 + 1;
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_1 + 4);
    iVar2 = IPC_FunctionCall(7,&local_3c,4);
    if (iVar2 < 0) {
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) goto LAB_00013afa;
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      puVar3 = puVar1;
      do {
        puVar5 = puVar3 + 1;
        *param_1 = *puVar3;
        puVar3 = puVar5;
        param_1 = param_1 + 1;
      } while (puVar5 != puVar1 + 4);
      memcpy(param_2,puVar5,puVar1[1]);
      iVar2 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar2) {
        close(__fd);
        return 0;
      }
      pcVar4 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar4);
LAB_00013afa:
  close(__fd);
  return 1;
}



/* FUNCTION MID_DISP_PQ_Tool_WRITE @ 00013ba8 */

undefined4 MID_DISP_PQ_Tool_WRITE(undefined4 *param_1,void *param_2)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_34 = 0x340;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar1 = ioctl(__fd,0xc024430c,&local_3c);
  if (iVar1 < 0) {
    pcVar2 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 4);
    memcpy(puStack_38 + 4,param_2,param_1[1]);
    iVar1 = IPC_FunctionCall(7,&local_3c,4);
    if (iVar1 < 0) {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) goto LAB_00013c0a;
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) {
        close(__fd);
        return 0;
      }
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar2);
LAB_00013c0a:
  close(__fd);
  return 1;
}



/* FUNCTION MID_DISP_SDBG_CMD_READ @ 00013ca0 */

bool MID_DISP_SDBG_CMD_READ
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = IPC_FunctionCall(0xe,param_1,0x10,param_4,param_4);
  if (iVar1 < 0) {
    __android_log_print(6,"DispMiddleware","SDEBUG IPC fail\n");
  }
  return iVar1 < 0;
}



/* FUNCTION MID_DISP_SDBG_CMD_WRITE @ 00013cd0 */

bool MID_DISP_SDBG_CMD_WRITE
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = IPC_FunctionCall(0xe,param_1,0x10,param_4,param_4);
  if (iVar1 < 0) {
    __android_log_print(6,"DispMiddleware","SDEBUG IPC fail\n");
  }
  return iVar1 < 0;
}



/* FUNCTION MID_DISP_SetSharpness @ 00013cd4 */

bool MID_DISP_SetSharpness(uint param_1)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0x5b;
  local_c = param_1 & 0xff;
  __android_log_print(3,"DispMiddleware","Sharpness = 0x%x\n",param_1);
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_Osd_Crop @ 00013d24 */

bool MID_DISP_Set_Osd_Crop
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  __android_log_print(3,"DispMiddleware",
                      "Set OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",param_1,param_2,
                      param_3,param_4,param_5,param_6,param_7);
  local_48 = 0x5c;
  uStack_34 = param_5;
  local_30 = param_6;
  uStack_2c = param_7;
  uStack_44 = param_1;
  local_40 = param_2;
  uStack_3c = param_3;
  local_38 = param_4;
  iVar1 = IPC_FunctionCall(9,&local_48,0x20);
  if (iVar1 != 0) {
    __android_log_print(3,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Get_Osd_Crop @ 00013dac */

bool MID_DISP_Get_Osd_Crop
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_40 = 0x5d;
  local_28 = 0;
  uStack_3c = param_1;
  uStack_24 = uStack_34;
  iVar1 = IPC_FunctionCall(9,&local_40,0x20);
  if (iVar1 == 0) {
    *param_2 = local_38;
    *param_3 = uStack_34;
    *param_4 = local_30;
    *param_5 = local_2c;
    *param_6 = local_28;
    *param_7 = uStack_24;
    __android_log_print(3,"DispMiddleware",
                        "Get OSD Crop id=%d, buf %dx%d, start (%d, %d), act %dx%d\n",param_1,
                        *param_2,*param_3,*param_4,*param_5,*param_6,uStack_24);
  }
  else {
    __android_log_print(3,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetSpreadSpectrum @ 00013e58 */

bool MID_DISP_SetSpreadSpectrum(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0x5e;
  local_c = CONCAT31(CONCAT21((short)param_3,(char)param_2),(char)param_1) & 0xffffff;
  __android_log_print(3,"DispMiddleware","Spread spectrum:mr = %d, mclk = %d, mclkx2 = %d\n",param_1
                      ,param_2,param_3);
  iVar1 = IPC_FunctionCall(9,&local_10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","Spread spectrum IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_SetColortemp @ 00013eb4 */

bool MID_DISP_SetColortemp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_38 = 0x5f;
  uStack_24 = param_5;
  local_20 = param_6;
  uStack_1c = param_7;
  uStack_34 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  __android_log_print(3,"DispMiddleware",
                      "Color temperature:enable = %d, R_gain = %d, G_gain = %d, B_gain = %d, R_offset = %d, G_offset = %d, B_offset = %d\n"
                      ,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  iVar1 = IPC_FunctionCall(9,&local_38,0x20);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","Color temperature IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION MID_DISP_Set_OSD_Window_Scaling @ 00013f18 */

bool MID_DISP_Set_OSD_Window_Scaling
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_30 = 0x60;
  uStack_1c = param_5;
  uStack_2c = param_1;
  local_28 = param_2;
  uStack_24 = param_3;
  local_20 = param_4;
  __android_log_print(3,"DispMiddleware","win_id = %x\n",param_1);
  __android_log_print(3,"DispMiddleware","startX = %d\n",param_2);
  __android_log_print(3,"DispMiddleware","startY = %d\n",param_3);
  __android_log_print(3,"DispMiddleware","output_act_W = %d\n",param_4);
  __android_log_print(3,"DispMiddleware","output_act_H = %d\n",param_5);
  iVar1 = IPC_FunctionCall(9,&local_30,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}



/* FUNCTION _DT_FINI @ 00013fbc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00026000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00026004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00026008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002600c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 00026010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00026014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION IPC_FunctionCall @ 00026018 */

/* WARNING: Control flow encountered bad instruction data */

void IPC_FunctionCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0002601c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00026020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00026024 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


