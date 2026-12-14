// 功能：比较两个线程标识是否相等：调用 pthread_equal 并把非 0 结果转换为布尔值。
// 名称：aws_thread_thread_id_equal
// 地址：0x56d6f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_thread_thread_id_equal(pthread_t param_1,pthread_t param_2)

{
  int iVar1;

  iVar1 = pthread_equal(param_1,param_2);
  return iVar1 != 0;
}
