// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sem_wait，读写参数对象字段，返回处理结果。
// 名称：FUN_00031f44
// 地址：0x31f44
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f44(int param_1)

{
  sem_wait(*(sem_t **)(param_1 + 0xe4));
  return 0;
}
