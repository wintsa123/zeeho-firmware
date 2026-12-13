// 功能：将调用转交给 seq_list_next。
// 名称：xt_table_seq_next
// 地址：0xc064dba4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xt_table_seq_next(int param_1,undefined4 param_2)

{
  seq_list_next(param_2,&DAT_c082e2c8 + (**(byte **)(param_1 + 0x48) + 200) * 2);
  return;
}
