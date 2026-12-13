// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 0x10 处的操作。
// 名称：FUN_000182c0
// 地址：0x182c0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_000182c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0 || param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_3 + 0x10) = param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_000183b0();
    *(int *)(param_1 + 0x14) = iVar1;
  }
  iVar1 = FUN_000183f4(iVar1,param_2,param_3);
  if (iVar1 == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return iVar1;
}
