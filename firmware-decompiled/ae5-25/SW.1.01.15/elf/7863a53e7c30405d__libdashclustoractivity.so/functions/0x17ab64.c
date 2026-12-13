// 功能：功能未能确认；可见循环处理逻辑。
// 名称：QRinput_estimateBitsModeECI
// 地址：0x17ab64
// 组件：libdashclustoractivity.so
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
