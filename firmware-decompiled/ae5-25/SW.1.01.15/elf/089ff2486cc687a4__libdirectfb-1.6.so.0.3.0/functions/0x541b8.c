// 功能：功能未能确认；可见对 dfb_layer_resume 的调用。
// 名称：FUN_000541b8
// 地址：0x541b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000541b8(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_000c0c5c;
  if (0 < DAT_000c0c5c) {
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      dfb_layer_resume(*puVar2);
    } while (iVar1 < DAT_000c0c5c);
  }
  return 0;
}
