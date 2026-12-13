// 功能：功能未能确认；可见对 dfb_layer_suspend 的调用。
// 名称：FUN_000541e0
// 地址：0x541e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000541e0(void)

{
  undefined4 *puVar1;

  if (0 < DAT_000c0c5c) {
    puVar1 = &DAT_000c0c60 + DAT_000c0c5c;
    do {
      puVar1 = puVar1 + -1;
      dfb_layer_suspend(*puVar1);
    } while (puVar1 != &DAT_000c0c60);
  }
  return 0;
}
