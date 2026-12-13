// 功能：功能未能确认；函数体调用了 FUN_000da9e0、FUN_000e3aa8。
// 名称：FUN_000dbff8
// 地址：0xdbff8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dbff8(void)

{
  int iVar1;

  iVar1 = FUN_000da9e0();
  FUN_000e3aa8(iVar1 + 0x10);
  FUN_000da9e0();
  return;
}
