// 功能：将调用转交给 __srcu_read_unlock。
// 名称：debugfs_use_file_finish
// 地址：0xc04ed180
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_use_file_finish(undefined4 param_1)

{
  __srcu_read_unlock(&DAT_c081a350,param_1);
  return;
}
