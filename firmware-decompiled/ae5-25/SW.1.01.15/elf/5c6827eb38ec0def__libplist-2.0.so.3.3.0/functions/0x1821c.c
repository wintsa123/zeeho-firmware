// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0x10 处的操作。
// 名称：FUN_0001821c
// 地址：0x1821c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int FUN_0001821c(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x10) = param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_000183b0();
    *(int *)(param_1 + 0x14) = iVar1;
  }
  iVar1 = FUN_000183c4(iVar1,param_2);
  if (iVar1 == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return iVar1;
}
