// 功能：功能未能确认；可见对 time、localtime_r 的调用。
// 名称：FUN_000a3584
// 地址：0xa3584
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a3584(int *param_1)

{
  time_t local_38;
  tm local_34;

  local_38 = time((time_t *)0x0);
  if (local_38 != -1) {
    localtime_r(&local_38,&local_34);
    *param_1 = local_34.tm_hour;
    param_1[1] = local_34.tm_min;
    param_1[2] = local_34.tm_sec;
  }
  return;
}
