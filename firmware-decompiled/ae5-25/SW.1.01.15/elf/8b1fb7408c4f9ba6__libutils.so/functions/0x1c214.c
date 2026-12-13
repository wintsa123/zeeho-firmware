// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0001c214
// 地址：0x1c214
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int FUN_0001c214(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -0xc);
  }
  return iVar1 + -1;
}
