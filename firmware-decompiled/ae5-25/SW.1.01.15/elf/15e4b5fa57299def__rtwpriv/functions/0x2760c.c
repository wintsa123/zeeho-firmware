// 功能：功能未能确认；函数体调用了 FUN_0000a172、FUN_0000a2b6。
// 名称：FUN_0002760c
// 地址：0x2760c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002760c(void)

{
  undefined4 *puVar1;

  FUN_0000a172(&DAT_0003e4f8);
  puVar1 = DAT_0003e4ec;
  if (DAT_0003e4ec == (undefined4 *)0x0) {
    FUN_0000a2b6(&DAT_0003e4f8);
    puVar1 = (undefined4 *)FUN_00027560(0x24);
    return puVar1;
  }
  DAT_0003e4ec = (undefined4 *)*DAT_0003e4ec;
  FUN_0000a2b6(&DAT_0003e4f8);
  return puVar1;
}
