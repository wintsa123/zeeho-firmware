// 功能：功能未能确认；函数体调用了 FUN_0007155c、FUN_0003ca9a。
// 名称：FUN_000715ac
// 地址：0x715ac
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000715ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0007155c(param_1,6,param_2);
  if (iVar1 != 0) {
    FUN_0003ca9a(param_2);
  }
  return iVar1;
}
