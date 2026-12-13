// 功能：将调用转交给 OPENSSL_sk_insert。
// 名称：OPENSSL_sk_unshift
// 地址：0x14e72c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_unshift(undefined4 param_1,undefined4 param_2)

{
  OPENSSL_sk_insert(param_1,param_2,0);
  return;
}
