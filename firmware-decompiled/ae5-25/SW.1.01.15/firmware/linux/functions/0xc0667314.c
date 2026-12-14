// 功能：根据路径 MTU 与 TCP/IP 头长度计算 MSS，并对齐到 IPv4 头部尺寸。
// 名称：tcp_mtu_to_mss
// 地址：0xc0667314
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_mtu_to_mss(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x1a);
  iVar1 = (param_2 - (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x18)) + -0x14;
  if (((uVar2 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
     (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0)) {
    iVar1 = iVar1 - uVar2;
  }
  if (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x46a)) {
    iVar1 = iVar1 - (uint)*(ushort *)(param_1 + 0x2da);
  }
  else {
    iVar1 = (uint)*(ushort *)(param_1 + 0x46a) - (uint)*(ushort *)(param_1 + 0x2da);
  }
  iVar3 = 0x14 - (uint)*(ushort *)(param_1 + 0x360);
  if (-1 < iVar1) {
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
