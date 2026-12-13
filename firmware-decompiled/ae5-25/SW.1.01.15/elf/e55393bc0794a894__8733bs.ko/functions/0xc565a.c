// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：CRC5_USB
// 地址：0xc565a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint CRC5_USB(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;

  if (param_2 == 0) {
    return 0;
  }
  pbVar6 = (byte *)(param_1 + -1);
  pbVar7 = pbVar6 + param_2;
  uVar4 = 0x1f;
  do {
    pbVar6 = pbVar6 + 1;
    iVar2 = 8;
    bVar5 = 1;
    do {
      iVar3 = uVar4 << 0x1b;
      bVar1 = *pbVar6 & bVar5;
      bVar5 = bVar5 << 1;
      uVar4 = uVar4 << 1;
      if (-(iVar3 >> 0x1f) != (uint)(bVar1 != 0)) {
        uVar4 = uVar4 ^ 5;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  } while (pbVar6 != pbVar7);
  return ~uVar4 & 0x1f;
}
