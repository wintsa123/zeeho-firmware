// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：aws_thread_get_managed_thread_count
// 地址：0x57044c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_get_managed_thread_count(void)

{
  undefined4 uVar1;

  aws_mutex_lock(&DAT_00688180);
  uVar1 = DAT_00692b00;
  aws_mutex_unlock(&DAT_00688180);
  return uVar1;
}
