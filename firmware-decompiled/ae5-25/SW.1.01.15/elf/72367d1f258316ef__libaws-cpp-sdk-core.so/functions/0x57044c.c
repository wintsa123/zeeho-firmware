// 功能：读取托管线程计数：加全局互斥锁，读取 DAT_00692b00 到局部变量，解锁后返回该计数。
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
