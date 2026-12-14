// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202e9a0
// 地址：0x4202e9a0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202e9a0(__time_t *param_1,int *param_2)

{
  timespec local_18;

  clock_gettime(1,&local_18);
  if (param_1 != (__time_t *)0x0) {
    *param_1 = local_18.tv_sec;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_18.tv_nsec / 1000;
  }
  return;
}
