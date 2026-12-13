// 功能：功能未能确认。
// 名称：inet_abc_len.part.0
// 地址：0xc0678724
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_abc_len_part_0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_1 << 0x18;
  if (-1 < (int)(uVar1 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                param_1 >> 0x18)) {
    return 8;
  }
  if ((uVar1 & 0xc0000000) == 0x80000000) {
    return 0x10;
  }
  if ((uVar1 & 0xe0000000) == 0xc0000000) {
    uVar2 = 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
