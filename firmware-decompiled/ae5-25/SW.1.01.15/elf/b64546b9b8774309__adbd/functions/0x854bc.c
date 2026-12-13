// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000854bc
// 地址：0x854bc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000854bc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000854e4(param_1);
  if (iVar1 != 0) {
    FUN_0002a054(param_1);
  }
  return iVar1 != 0;
}
