// 功能：功能未能确认；函数体调用了 FUN_0006d39c、FUN_0006d3ec。
// 名称：FUN_0006d420
// 地址：0x6d420
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006d420(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0006d39c(1);
  if (iVar1 != 0) {
    iVar1 = FUN_0006d3ec(param_1);
    if (iVar1 != 0) {
      FUN_0003fd1a(DAT_000e4dc4,iVar1,0);
    }
  }
  return;
}
