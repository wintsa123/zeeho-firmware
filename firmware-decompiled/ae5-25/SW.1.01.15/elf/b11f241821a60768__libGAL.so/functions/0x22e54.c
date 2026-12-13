// 功能：功能未能确认；可见对 gcoHAL_MapShBuffer、gcoOS_DebugStatus2Name 的调用。
// 名称：gcoSURF_BindShBuffer
// 地址：0x22e54
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_BindShBuffer(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00055534 + 1;
  if (param_1 == 0) {
    iVar2 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    iVar2 = -1;
    DAT_00055534 = iVar1;
    if ((*(int *)(param_1 + 0x1f8) == 0) && (iVar2 = gcoHAL_MapShBuffer(param_2), -1 < iVar2)) {
      *(undefined4 *)(param_1 + 0x1f8) = param_2;
      DAT_00055534 = DAT_00055534 + 1;
      return 0;
    }
    gcoOS_DebugStatus2Name(iVar2);
    DAT_00055534 = DAT_00055534 + 1;
  }
  return iVar2;
}
