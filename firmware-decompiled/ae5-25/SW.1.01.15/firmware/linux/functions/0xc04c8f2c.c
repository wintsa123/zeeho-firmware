// 功能：将调用转交给 seq_list_next。
// 名称：t_next
// 地址：0xc04c8f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void t_next(undefined4 param_1,undefined4 param_2)

{
  seq_list_next(param_2,&DAT_c081d7a8);
  return;
}
