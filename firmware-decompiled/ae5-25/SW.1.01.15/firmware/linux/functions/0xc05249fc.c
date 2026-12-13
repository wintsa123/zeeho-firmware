// 功能：将调用转交给 seq_open。
// 名称：diskstats_open
// 地址：0xc05249fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void diskstats_open(undefined4 param_1,undefined4 param_2)

{
  seq_open(param_2,&PTR_disk_seqf_start_1_c06e3bfc);
  return;
}
