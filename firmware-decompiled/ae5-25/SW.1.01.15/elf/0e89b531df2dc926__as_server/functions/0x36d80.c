// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x128，返回处理结果。
// 名称：FUN_00036d80
// 地址：0x36d80
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00036d80(int param_1,int param_2)

{
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + param_2;
  return 0;
}
