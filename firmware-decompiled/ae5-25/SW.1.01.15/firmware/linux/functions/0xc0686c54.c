// 功能：XFRM隧道模式输出：构造外层IPv4头、设置TTL/TOS/协议与id并处理分片，返回封装后skb。
// 名称：xfrm4_mode_tunnel_output
// 地址：0xc0686c54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_mode_tunnel_output(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  short sVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;

  iVar10 = *(int *)(param_2 + 0xa4);
  uVar11 = *(uint *)(param_2 + 0x48);
  uVar7 = (*(int *)(param_2 + 0xa8) - iVar10) - *(int *)(param_1 + 0xac);
  uVar8 = uVar7 & 0xffff;
  sVar2 = (short)uVar7;
  *(short *)(param_2 + 0x98) = sVar2;
  *(short *)(param_2 + 0x9a) = sVar2 + 9;
  *(short *)(param_2 + 0x96) = sVar2 + 0x14;
  *(undefined1 *)(iVar10 + uVar8) = 0x45;
  iVar10 = uVar8 + iVar10;
  sVar2 = **(short **)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x10);
  if (sVar2 == 2) {
    uVar3 = 4;
  }
  else if (sVar2 == 10) {
    uVar3 = 0x29;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(iVar10 + 9) = uVar3;
  if (*(int *)(param_1 + 0xb4) << 0x1f < 0) {
    bVar4 = 0;
    bVar9 = bVar4;
  }
  else {
    bVar9 = *(byte *)(param_2 + 0x39);
    bVar4 = bVar9 & 0xfc;
  }
  *(byte *)(iVar10 + 1) = bVar9;
  bVar9 = *(byte *)(param_2 + 0x39) & 3;
  if (bVar9 == 3) {
    bVar9 = 2;
  }
  *(byte *)(iVar10 + 1) = bVar4 | bVar9;
  bVar9 = *(byte *)(param_1 + 0x99);
  if ((int)((uint)bVar9 << 0x1f) < 0) {
    *(byte *)(iVar10 + 1) = bVar4;
  }
  if ((int)((uint)bVar9 << 0x1d) < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(ushort *)(param_2 + 0x36) & 0x40;
  }
  *(ushort *)(iVar10 + 6) = uVar5;
  iVar6 = *(int *)((*(uint *)(*(int *)((uVar11 & 0xfffffffe) + 8) + 0x14) & 0xfffffffc) + 0x24);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  *(char *)(iVar10 + 8) = (char)iVar6;
  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
  iVar10 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  if ((int)((uint)*(ushort *)(iVar10 + 6) << 0x19) < 0) {
    pbVar1 = (byte *)(param_2 + 100);
    param_2 = *pbVar1 & 8;
    if ((*pbVar1 & 8) == 0) {
      *(short *)(iVar10 + 4) = (short)param_2;
      return 0;
    }
  }
  __ip_select_ident(&DAT_c082e2c8,iVar10,1,param_2,param_4);
  return 0;
}
