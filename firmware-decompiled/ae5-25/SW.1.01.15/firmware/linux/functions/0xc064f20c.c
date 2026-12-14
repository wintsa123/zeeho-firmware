// 功能：xt mac match（MAC 头匹配）：仅对 Ethernet 头（hard_header_len==1? dev->type==ARPHRD_ETHER）生效，检查 skb 头长度足够后比较源 MAC 与掩码，按 invert 返回结果。
// 名称：mac_mt
// 地址：0xc064f20c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mac_mt(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;

  if ((*(int *)(param_1 + 0x14) == 0) || (*(short *)(*(int *)(param_1 + 0x14) + 0x154) != 1)) {
    return false;
  }
  uVar2 = *(uint *)(param_1 + 0xa4);
  uVar1 = (uint)*(ushort *)(param_1 + 0x9a);
  if ((CARRY4(uVar2,uVar1)) || (*(uint *)(param_1 + 0xa8) < uVar2 + uVar1 + 0xe)) {
    return false;
  }
  piVar3 = *(int **)(param_2 + 4);
  return (uint)(*(short *)(uVar2 + uVar1 + 10) == (short)piVar3[1] &&
               *(int *)(uVar2 + uVar1 + 6) == *piVar3) != piVar3[2];
}
