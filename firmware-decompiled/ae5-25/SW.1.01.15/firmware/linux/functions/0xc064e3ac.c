// 功能：udp 匹配器：解析 skb 的 UDP 头（sport/dport），按配置的端口闭区间 [min,max] 与取反标志判定源/目的端口是否匹配，返回 1/0；不是 UDP 或读取失败返回 0。
// 名称：udp_mt
// 地址：0xc064e3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp_mt(int param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort auStack_18 [6];

  if (*(int *)(param_2 + 0x14) != 0) {
    return 0;
  }
  puVar2 = auStack_18;
  iVar1 = *(int *)(param_2 + 0x18);
  puVar5 = *(ushort **)(param_2 + 4);
  if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar1 < 8) {
    if ((param_1 == 0) || (iVar1 = skb_copy_bits(param_1,iVar1,auStack_18,8), iVar1 < 0))
    goto LAB_c064e42a;
  }
  else {
    puVar2 = (ushort *)(*(int *)(param_1 + 0xa8) + iVar1);
    if (puVar2 == (ushort *)0x0) {
LAB_c064e42a:
      *(undefined1 *)(param_2 + 0x21) = 1;
      return 0;
    }
  }
  uVar4 = *puVar2 << 8 | *puVar2 >> 8;
  uVar3 = (uint)(*puVar5 <= uVar4);
  if (puVar5[1] < uVar4) {
    uVar3 = 0;
  }
  if (((byte)puVar5[4] & 1) == uVar3) {
    uVar3 = 0;
  }
  else {
    uVar4 = puVar2[1] << 8 | puVar2[1] >> 8;
    uVar3 = (uint)(puVar5[2] <= uVar4);
    if (puVar5[3] < uVar4) {
      uVar3 = 0;
    }
    uVar3 = uVar3 ^ ((byte)puVar5[4] & 3) >> 1;
  }
  return uVar3;
}
