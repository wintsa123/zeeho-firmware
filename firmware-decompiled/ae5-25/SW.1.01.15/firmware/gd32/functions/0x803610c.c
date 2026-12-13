// 功能：将压缩 BCD 的十位和个位拆开并转换为十进制，跳过不在 1 至 9 范围内的数位。
// 名称：FUN_0803610c
// 地址：0x803610c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0803610c(uint param_1)

{
  uint uVar1;

  if (((param_1 >> 4) - 1 & 0xff) < 9) {
    uVar1 = (param_1 >> 4) * 10;
  }
  else {
    uVar1 = 0;
  }
  if (((param_1 & 0xf) - 1 & 0xff) < 9) {
    uVar1 = uVar1 + (param_1 & 0xf) & 0xff;
  }
  return uVar1;
}
