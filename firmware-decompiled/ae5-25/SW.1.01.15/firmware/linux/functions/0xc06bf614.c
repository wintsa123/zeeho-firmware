// 功能：功能未能确认；可见对 __csum_ipv6_magic、tcp_gro_complete 的调用。
// 名称：tcp6_gro_complete
// 地址：0xc06bf614
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp6_gro_complete(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xa4);
  uVar3 = *(int *)(param_1 + 0x54) - param_2;
  uVar1 = *(ushort *)(param_1 + 0x96);
  iVar2 = (uint)*(ushort *)(param_1 + 0x98) + iVar4;
  uVar3 = __csum_ipv6_magic(iVar2 + 8,iVar2 + 0x18,
                            uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,0x6000000,0);
  *(short *)(iVar4 + (uint)uVar1 + 0x10) = (short)(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10) >> 0x10);
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x20;
  tcp_gro_complete(param_1);
  return;
}
