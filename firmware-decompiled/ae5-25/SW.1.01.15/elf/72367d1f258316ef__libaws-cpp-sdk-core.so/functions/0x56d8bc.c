// 功能：把时间戳转换为本地时间：调用线程安全的 localtime_r 将秒数写入调用者提供的 tm 结构。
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
