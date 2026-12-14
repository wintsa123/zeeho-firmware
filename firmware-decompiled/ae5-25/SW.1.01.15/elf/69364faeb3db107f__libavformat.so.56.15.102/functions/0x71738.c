// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_tree_enumerate、av_tree_destroy，操作全局量 LAB_000715c4_1，读写参数对象字段。
// 名称：FUN_00071738
// 地址：0x71738
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00071738(int param_1)

{
  av_tree_enumerate(*(undefined4 *)(param_1 + 0xeb0),0,0,&LAB_000715c4_1);
  av_tree_destroy(*(undefined4 *)(param_1 + 0xeb0));
  return;
}
