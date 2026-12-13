// 功能：功能未能确认；可见对 tcp_xmit_retransmit_queue_part_0、tcp_current_mss 的调用。
// 名称：tcp_tsq_handler.part.0
// 地址：0xc0669c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_tsq_handler_part_0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x43c) < *(uint *)(param_1 + 0x4c8)) &&
     (iVar2 = *(int *)(param_1 + 0x438),
     uVar3 = ((*(uint *)(param_1 + 0x43c) + iVar2) - *(uint *)(param_1 + 0x4c8)) -
             *(int *)(param_1 + 0x4cc),
     (iVar2 == 0 || uVar3 <= *(uint *)(param_1 + 0x470)) &&
     (iVar2 != 0 && *(uint *)(param_1 + 0x470) != uVar3))) {
    tcp_xmit_retransmit_queue_part_0();
  }
  uVar1 = tcp_current_mss(param_1);
  tcp_write_xmit(param_1,uVar1,*(byte *)(param_1 + 0x403) & 0xf,0,0x2080020);
  return;
}
