// 功能：估算 ECI 头位数：编号 <0x80 为 12 位、<0x4000 为 20 位、否则 28 位。
// 名称：QRinput_estimateBitsModeECI
// 地址：0x41ea8d80
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRinput_estimateBitsModeECI(byte *param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  pbVar2 = param_1 + 4;
  uVar3 = 0;
  do {
    pbVar2 = pbVar2 + -1;
    uVar3 = (uint)*pbVar2 | uVar3 << 8;
  } while (param_1 != pbVar2);
  if (uVar3 < 0x80) {
    return 0xc;
  }
  if (uVar3 < 0x4000) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = 0x1c;
  }
  return uVar1;
}
