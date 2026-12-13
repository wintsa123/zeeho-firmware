// 功能：更新 basic_rate。
// 名称：update_basic_rate
// 地址：0x4015a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint update_basic_rate(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;

  pbVar5 = param_2;
  if ((byte *)0xc < param_2) {
    pbVar5 = (byte *)0xd;
  }
  if (param_2 == (byte *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    pbVar3 = (byte *)(param_1 + -1);
    do {
      if ((pbVar3[1] & 0x80) != 0) {
        uVar1 = wifirate2_ratetbl_inx();
        uVar4 = uVar4 | 1 << (uVar1 & 0xff);
      }
      pbVar2 = pbVar3 + (2 - param_1);
      pbVar3 = pbVar3 + 1;
    } while (pbVar2 < pbVar5);
  }
  return uVar4;
}
