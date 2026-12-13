// 功能：将调用转交给 OPENSSL_sk_new_reserve。
// 名称：OPENSSL_sk_new
// 地址：0x14e9a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_new(undefined4 param_1)

{
  OPENSSL_sk_new_reserve(param_1,0);
  return;
}
