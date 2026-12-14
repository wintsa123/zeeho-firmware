// 功能：为IPv6 TCP连接生成初始序列号：以双方IPv6地址与端口调用secure_tcpv6_sequence_number。
// 名称：tcp_v6_init_sequence
// 地址：0xc06b5ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_init_sequence(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa4);
  iVar1 = (uint)*(ushort *)(param_1 + 0x98) + iVar2;
  secure_tcpv6_sequence_number
            (iVar1 + 0x18,iVar1 + 8,*(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96) + 2),
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96)));
  return;
}
