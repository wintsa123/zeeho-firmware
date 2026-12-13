// 功能：功能未能确认；可见对 dfb_screen_suspend 的调用。
// 名称：FUN_00055780
// 地址：0x55780
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00055780(void)

{
  undefined4 *puVar1;
  bool bVar2;

  if (0 < DAT_000c0ca0) {
    puVar1 = &DAT_000c0ca0 + DAT_000c0ca0;
    do {
      dfb_screen_suspend(*puVar1);
      bVar2 = puVar1 != &DAT_000c0ca4;
      puVar1 = puVar1 + -1;
    } while (bVar2);
  }
  return 0;
}
