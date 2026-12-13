// 功能：功能未能确认；函数体调用了 FUN_0009e05c、FUN_0008c4b8。
// 名称：FUN_00081b10
// 地址：0x81b10
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00081b10(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_0009e05c(&DAT_000d9cdc);
  if (DAT_000d91d4 == -1) {
    FUN_0008c4b8(&DAT_000d91d4,0x8603d,extraout_r2,0,in_r3);
  }
  FUN_0009e398(&DAT_000d9cdc);
  puVar1 = (undefined4 *)FUN_0009e04a(DAT_000d91d4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_000859b8(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = FUN_0009e638(DAT_000d91d4,puVar1);
      if (iVar2 == 0) {
        *puVar1 = 0;
        puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        return puVar1;
      }
      FUN_0008603c(puVar1);
    }
    puVar1 = (undefined4 *)&DAT_000daee8;
  }
  return puVar1;
}
