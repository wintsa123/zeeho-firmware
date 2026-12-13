// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_ram_02dc4f00
// 地址：0x2dc4f00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f00(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return 1;
}
