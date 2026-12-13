// 功能：功能未能确认；可见对 gcoOS_DestroySignal、gcoOS_FreeSharedMemory 的调用。
// 名称：FUN_0001fc90
// 地址：0x1fc90
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001fc90(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  DAT_00055530 = DAT_00055530 + 1;
  iVar1 = FUN_0001fb90(param_1,param_2 + 0xc,param_3,&DAT_00055530,param_4);
  if (-1 < iVar1) {
    if (*(int *)(param_3 + 0x54) != 0) {
      iVar1 = gcoOS_DestroySignal(0);
      if (iVar1 < 0) goto LAB_0001fcd6;
      *(undefined4 *)(param_3 + 0x54) = 0;
    }
    iVar1 = gcoOS_FreeSharedMemory(0,param_3);
    if (-1 < iVar1) {
      DAT_00055530 = DAT_00055530 + 1;
      return 0;
    }
  }
LAB_0001fcd6:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar1;
}
