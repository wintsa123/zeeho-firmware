// 功能：功能未能确认；可见对 secure_tcp_sequence_number 的调用。
// 名称：tcp_v4_init_sequence
// 地址：0xc066b384
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_init_sequence(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa4);
  iVar1 = (uint)*(ushort *)(param_1 + 0x98) + iVar2;
  secure_tcp_sequence_number
            (*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96) + 2),
             *(undefined2 *)(iVar2 + (uint)*(ushort *)(param_1 + 0x96)));
  return;
}
