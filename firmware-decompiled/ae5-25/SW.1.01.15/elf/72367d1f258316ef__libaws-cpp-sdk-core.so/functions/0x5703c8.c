// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：aws_thread_increment_unjoined_count
// 地址：0x5703c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_increment_unjoined_count(void)

{
  aws_mutex_lock(&DAT_00688180);
  DAT_00692b00 = DAT_00692b00 + 1;
  aws_mutex_unlock(&DAT_00688180);
  return;
}
