// 功能：功能未能确认。
// 名称：FUN_001b6d30
// 地址：0x1b6d30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001b6d30(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  uVar1 = uVar1 ^ uVar1 >> 0x18 ^ (uVar1 & 0xffffff) >> 0xc;
  return uVar1 ^ (uVar1 % 0x13) * 0xd;
}
