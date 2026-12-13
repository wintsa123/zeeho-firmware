// 功能：功能未能确认；可见对 gcoHAL_CreateShBuffer、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_AllocShBuffer
// 地址：0x22df4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_AllocShBuffer(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_00055534 + 1;
  if (param_1 == 0) {
    iVar2 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1f8);
    DAT_00055534 = iVar2;
    if (iVar1 == 0) {
      iVar2 = gcoHAL_CreateShBuffer(0x10,param_1 + 0x1f8,0,iVar2,param_4);
      if (iVar2 < 0) {
        gcoOS_DebugStatus2Name();
        DAT_00055534 = DAT_00055534 + 1;
        return iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1f8);
    }
    iVar2 = 0;
    *param_2 = iVar1;
    DAT_00055534 = DAT_00055534 + 1;
  }
  return iVar2;
}
