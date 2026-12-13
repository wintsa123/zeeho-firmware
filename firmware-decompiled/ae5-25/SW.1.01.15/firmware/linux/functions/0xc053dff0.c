// 功能：功能未能确认；可见对 hex_to_bin_part_0 的调用。
// 名称：hex_to_bin
// 地址：0xc053dff0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hex_to_bin(int param_1)

{
  uint uVar1;

  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 - 0x30U;
  }
  uVar1 = hex_to_bin_part_0();
  return uVar1;
}
