// 功能：设置托管线程 join 超时（纳秒）：加全局互斥锁，把64位参数写入 DAT_00692af8 与 DAT_00692afc 两个32位字段，再解锁。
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
