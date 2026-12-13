// 功能：功能未能确认；可见对 pthread_equal 的调用。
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
