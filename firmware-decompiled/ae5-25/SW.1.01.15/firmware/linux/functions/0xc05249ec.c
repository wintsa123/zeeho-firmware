// 功能：将调用转交给 seq_open。
// 名称：partitions_open
// 地址：0xc05249ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void partitions_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_show_partition_start_1_c06e3bec);
  return;
}
