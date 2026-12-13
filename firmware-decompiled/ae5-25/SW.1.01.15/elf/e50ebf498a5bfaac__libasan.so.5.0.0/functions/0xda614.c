// 功能：功能未能确认；函数体调用了 FUN_000dbd74。
// 名称：FUN_000da614
// 地址：0xda614
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000da614(void)

{
  int iVar1;

  iVar1 = FUN_000dbd74();
  if (iVar1 == 0) {
    return &DAT_0015ea18;
  }
  return (undefined4 *)(iVar1 + 0x6c80);
}
