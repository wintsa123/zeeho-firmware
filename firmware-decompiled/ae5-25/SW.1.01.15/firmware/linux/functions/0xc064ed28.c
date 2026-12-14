// 功能：IPv6 ECN 匹配器：先判断 IPv6 头 TC 字段的 ECN 位是否匹配（按取反标志），未启用 TCP 标志检查时匹配返回 1，否则调用 match_tcp 检查 TCP ECE/CWR 标志。
// 名称：ecn_mt6
// 地址：0xc064ed28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ecn_mt6(int param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_2 + 4);
  if (((int)((uint)*pbVar2 << 0x1f) < 0) &&
     (((*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 1) & 0x3f) >> 4 ==
      (uint)pbVar2[2]) == (bool)(pbVar2[1] & 1))) {
    return 0;
  }
  if ((*pbVar2 & 0x30) == 0) {
    return 1;
  }
  uVar1 = match_tcp(param_1);
  return uVar1;
}
