// 功能：检查重传队列中是否还有已标记 SACK 但尚未确认的 skb。
// 名称：tcp_any_retrans_done.part.0
// 地址：0xc0660f84
// 组件：Linux
// 反编译器：Ghidra 12.2

byte tcp_any_retrans_done_part_0(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xd4);
  if (piVar1 == (int *)0x0 || piVar1 == (int *)(param_1 + 0xd4)) {
    return 0;
  }
  return *(byte *)((int)piVar1 + 0x25) >> 7;
}
