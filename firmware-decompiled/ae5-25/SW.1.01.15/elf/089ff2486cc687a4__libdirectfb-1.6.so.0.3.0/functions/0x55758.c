// 功能：功能未能确认；可见对 dfb_screen_resume 的调用。
// 名称：FUN_00055758
// 地址：0x55758
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00055758(void)

{
  int iVar1;
  undefined4 *puVar2;

  if (0 < DAT_000c0ca0) {
    iVar1 = 0;
    puVar2 = &DAT_000c0ca4;
    do {
      iVar1 = iVar1 + 1;
      dfb_screen_resume(*puVar2);
      puVar2 = puVar2 + 1;
    } while (iVar1 < DAT_000c0ca0);
  }
  return 0;
}
