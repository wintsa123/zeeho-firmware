// 功能：完成 TCP GRO 聚合：设置 gso_type 为 SKB_GSO_TCPV4/TCPV6，并校验聚合后的网络头偏移与 gso_size。
// 名称：tcp_gro_complete
// 地址：0xc0670518
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_gro_complete(int param_1)

{
  char cVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  uVar3 = *(ushort *)(param_1 + 0x96);
  iVar4 = *(int *)(param_1 + 0xa4);
  *(undefined2 *)(param_1 + 0x6e) = 0x10;
  *(ushort *)(param_1 + 0x6c) = uVar3;
  uVar2 = *(byte *)(param_1 + 0x65) | 3;
  *(char *)(param_1 + 0x65) = (char)uVar2;
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = *(undefined2 *)(param_1 + 0x28);
  cVar1 = *(char *)(iVar4 + (uint)uVar3 + 0xd);
  uVar3 = (ushort)cVar1;
  if (cVar1 < '\0') {
    uVar2 = *(uint *)(param_1 + 0xa0);
    uVar3 = *(ushort *)(uVar2 + 6) | 8;
  }
  if (cVar1 < '\0') {
    *(ushort *)(uVar2 + 6) = uVar3;
  }
  return 0;
}
