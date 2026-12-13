// 功能：功能未能确认。
// 名称：psu_storage_analog_uphy1_mode
// 地址：0xc041b874
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_storage_analog_uphy1_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f080000c & 0x280) != 0x280) {
    return 8;
  }
  if ((_DAT_f0804b78 & 0x88) == 0x80) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
