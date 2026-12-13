// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02dc5026
// 地址：0x2dc5026
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5026(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return uVar1;
}
