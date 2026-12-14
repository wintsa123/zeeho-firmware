// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sem_destroy，返回处理结果。
// 名称：FUN_000224da
// 地址：0x224da
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

sem_t * FUN_000224da(sem_t *param_1)

{
  sem_destroy(param_1);
  return param_1;
}
