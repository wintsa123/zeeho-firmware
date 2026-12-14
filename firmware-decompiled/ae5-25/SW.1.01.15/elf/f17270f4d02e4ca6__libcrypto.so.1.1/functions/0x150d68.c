// 功能：实现 CRYPTO_THREAD_init_local：初始化、分配或创建对象并建立所需关联；调用 pthread_key_create，返回处理结果。
// 名称：CRYPTO_THREAD_init_local
// 地址：0x150d68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_init_local(pthread_key_t *param_1,__destr_function *param_2)

{
  int iVar1;

  iVar1 = pthread_key_create(param_1,param_2);
  return iVar1 == 0;
}
