// 功能：内部函数：作为内部辅助例程执行数据处理；调用 munmap，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000139ac
// 地址：0x139ac
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000139ac(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    munmap((void *)*param_1,param_1[1]);
    *param_1 = 0;
  }
  return;
}
