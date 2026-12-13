// 功能：功能未能确认；可见对 localtime_r 的调用。
// 名称：aws_localtime
// 地址：0x56d8bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_localtime(time_t param_1,tm *param_2)

{
  time_t local_c;

  local_c = param_1;
  localtime_r(&local_c,param_2);
  return;
}
