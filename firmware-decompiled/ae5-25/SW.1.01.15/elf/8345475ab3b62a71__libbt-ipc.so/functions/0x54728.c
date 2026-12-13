// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：utf8_sanity_check
// 地址：0x54728
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint utf8_sanity_check(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  pbVar5 = (byte *)(param_1 + -1);
  uVar2 = 0;
  uVar4 = 1;
  do {
    pbVar5 = pbVar5 + 1;
    uVar3 = (uint)(byte)(&DAT_0009ef28)[uVar3 + (byte)(&DAT_0009ef98)[*pbVar5]];
    if (uVar3 == 0xc) {
      return uVar2;
    }
    if (uVar3 == 0) {
      uVar2 = uVar4;
    }
    bVar1 = uVar4 < param_2;
    uVar4 = uVar4 + 1 & 0xffff;
  } while (bVar1);
  return uVar2;
}
