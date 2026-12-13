// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：FUN_4202e9d4
// 地址：0x4202e9d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202e9d4(__time_t *param_1,__suseconds_t *param_2)

{
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (param_1 != (__time_t *)0x0) {
    *param_1 = local_18.tv_sec;
  }
  if (param_2 != (__suseconds_t *)0x0) {
    *param_2 = local_18.tv_usec;
  }
  return;
}
