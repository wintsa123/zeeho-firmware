// 功能：增加连接管理器外部引用计数：加锁断言外部引用计数非零后加一，再解锁。
// 名称：aws_http_connection_manager_acquire
// 地址：0x426b0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_manager_acquire(int param_1)

{
  aws_mutex_lock(param_1 + 0x10);
  if (*(int *)(param_1 + 0xd4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->external_ref_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x393);
  }
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  aws_mutex_unlock(param_1 + 0x10);
  return;
}
