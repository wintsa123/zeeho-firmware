// 功能：iprange 匹配器（IPv4）：从 IPv4 头读取 saddr/daddr，与配置的源/目的 IP 区间比较并处理取反，返回匹配结果。
// 名称：iprange_mt4
// 地址：0xc064ef58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool iprange_mt4(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;

  puVar2 = *(uint **)(param_2 + 4);
  uVar1 = (uint)(byte)puVar2[0x10];
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar3 = *(uint *)(iVar4 + 0xc);
    uVar5 = *puVar2;
    uVar6 = puVar2[4];
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    bVar8 = uVar3 <= uVar5;
    bVar7 = uVar5 == uVar3;
    if (!bVar8 || bVar7) {
      bVar8 = uVar6 <= uVar3;
      bVar7 = uVar3 == uVar6;
    }
    if (-((int)(uVar1 << 0x1b) >> 0x1f) != (uint)(bVar8 && !bVar7)) {
      return false;
    }
  }
  if (-1 < (int)(uVar1 << 0x1e)) {
    return true;
  }
  uVar6 = puVar2[8];
  uVar3 = *(uint *)(iVar4 + 0x10);
  uVar5 = puVar2[0xc];
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  bVar8 = uVar3 <= uVar6;
  bVar7 = uVar6 == uVar3;
  if (!bVar8 || bVar7) {
    bVar8 = uVar5 <= uVar3;
    bVar7 = uVar3 == uVar5;
  }
  return (uint)(bVar8 && !bVar7) + ((int)(uVar1 << 0x1a) >> 0x1f) == 0;
}
