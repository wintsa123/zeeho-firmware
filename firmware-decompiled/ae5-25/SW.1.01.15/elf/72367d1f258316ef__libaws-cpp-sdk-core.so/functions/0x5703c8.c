// 功能：增加未 join 线程计数：加全局互斥锁，将计数 DAT_00692b00 加1，再解锁。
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
