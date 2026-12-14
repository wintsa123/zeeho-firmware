// 功能：ECN 匹配的 TCP 辅助函数：从 skb 网络头偏移读取 20 字节 TCP 头，按配置检查 ECE/CWR 标志与 flags 组合（含取反）返回 1/0，失败返回 0。
// 名称：match_tcp
// 地址：0xc064ecbc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint match_tcp(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  bool bVar6;
  undefined1 auStack_24 [24];

  iVar3 = *(int *)(param_2 + 0x18);
  pbVar5 = *(byte **)(param_2 + 4);
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 0x14) {
    if (param_1 == 0) {
      return 0;
    }
    iVar3 = skb_copy_bits(param_1,iVar3,auStack_24,0x14);
    if (iVar3 < 0) {
      return 0;
    }
    puVar4 = auStack_24;
  }
  else {
    puVar4 = (undefined1 *)(*(int *)(param_1 + 0xa8) + iVar3);
    if (puVar4 == (undefined1 *)0x0) {
      return 0;
    }
  }
  if ((int)((uint)*pbVar5 << 0x1b) < 0) {
    if ((pbVar5[1] & 0x10) == 0) {
      if (-1 < (int)((uint)(byte)puVar4[0xd] << 0x19)) {
        return 0;
      }
    }
    else if ((int)((uint)(byte)puVar4[0xd] << 0x19) < 0) {
      return 0;
    }
  }
  if (-1 < (int)((uint)*pbVar5 << 0x1a)) {
    return 1;
  }
  bVar1 = puVar4[0xd];
  bVar6 = -1 < (int)((uint)pbVar5[1] << 0x1a);
  if (bVar6) {
    bVar1 = bVar1 >> 7;
  }
  uVar2 = (uint)bVar1;
  if (!bVar6) {
    uVar2 = (~uVar2 & 0xff) >> 7;
  }
  return uVar2;
}
