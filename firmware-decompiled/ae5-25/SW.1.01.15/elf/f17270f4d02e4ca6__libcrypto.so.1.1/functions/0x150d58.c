// 功能：实现 CRYPTO_THREAD_run_once：解析输入并执行相应处理流程；调用 pthread_once，返回处理结果。
// 名称：CRYPTO_THREAD_run_once
// 地址：0x150d58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_run_once(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = pthread_once(param_1,param_2);
  return iVar1 == 0;
}
