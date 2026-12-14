// 功能：内部函数：作为内部辅助例程执行数据处理；调用 write，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fa94
// 地址：0x1fa94
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fa94(int param_1,void *param_2,size_t param_3)

{
  write(*(int *)(param_1 + 0x20),param_2,param_3);
  return 0;
}
