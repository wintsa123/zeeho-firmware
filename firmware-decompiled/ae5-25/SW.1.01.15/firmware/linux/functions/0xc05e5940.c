// 功能：proc handlers 序列遍历下一个节点：调用 seq_list_next 在 handler 链表中前进。
// 名称：input_handlers_seq_next
// 地址：0xc05e5940
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_handlers_seq_next(int param_1,undefined4 param_2,short *param_3)

{
  *(short *)(param_1 + 0x48) = *param_3 + 1;
  seq_list_next(param_2,&DAT_c082b828);
  return;
}
