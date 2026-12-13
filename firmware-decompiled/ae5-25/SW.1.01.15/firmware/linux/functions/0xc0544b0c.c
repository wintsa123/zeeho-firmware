// 功能：功能未能确认；可见对 strlen、hex_to_bin 的调用。
// 名称：mac_pton
// 地址：0xc0544b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mac_pton(byte *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;

  sVar3 = strlen((char *)param_1);
  if (0x10 < sVar3) {
    iVar7 = 0;
    pbVar4 = param_1;
    do {
      if (((&DAT_c06e3e60)[*pbVar4] & 0x44) == 0) {
        return 0;
      }
      if (((&DAT_c06e3e60)[pbVar4[1]] & 0x44) == 0) {
        return 0;
      }
      bVar8 = iVar7 == 5;
      iVar7 = iVar7 + 1;
      if (bVar8) {
        pbVar4 = (byte *)(param_2 + -1);
        pbVar5 = param_1;
        do {
          pbVar6 = pbVar5 + 3;
          cVar1 = hex_to_bin(*pbVar5);
          bVar2 = hex_to_bin(pbVar5[1]);
          pbVar4 = pbVar4 + 1;
          *pbVar4 = bVar2 | cVar1 << 4;
          pbVar5 = pbVar6;
        } while (pbVar6 != param_1 + 0x12);
        return 1;
      }
      pbVar5 = pbVar4 + 2;
      pbVar4 = pbVar4 + 3;
    } while (*pbVar5 == 0x3a);
  }
  return 0;
}
