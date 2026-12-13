// 功能：功能未能确认；可见对 gmtime_r 的调用。
// 名称：GMTime
// 地址：0x38be72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Time::GMTime(tm*, long) */

void Aws::Time::GMTime(tm *param_1,long param_2)

{
  long local_10;
  tm *local_c;

  local_10 = param_2;
  local_c = param_1;
  gmtime_r(&local_10,param_1);
  return;
}
