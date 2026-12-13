// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：aws_thread_set_managed_join_timeout_ns
// 地址：0x5704b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_set_managed_join_timeout_ns(undefined4 param_1,undefined4 param_2)

{
  aws_mutex_lock(&DAT_00688180);
  DAT_00692af8 = param_1;
  DAT_00692afc = param_2;
  aws_mutex_unlock(&DAT_00688180);
  return;
}
