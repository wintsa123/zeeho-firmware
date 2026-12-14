// 功能：实现 CRYPTO_THREAD_get_local：查询、读取或获取所需数据；操作全局量 LAB_0005f66c。
// 名称：CRYPTO_THREAD_get_local
// 地址：0x150d78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_THREAD_get_local(undefined4 *param_1)

{
  (*(code *)&LAB_0005f66c)(*param_1);
  return;
}
