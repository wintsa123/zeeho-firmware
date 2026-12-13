// 功能：将调用转交给 OPENSSL_cleanse。
// 名称：FUN_000c39f8
// 地址：0xc39f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c39f8(void *param_1)

{
  OPENSSL_cleanse(param_1,0x38);
  return;
}
