// 功能：调用 X509_NAME_hash 并返回其结果。
// 名称：X509_issuer_name_hash
// 地址：0x15ae90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong X509_issuer_name_hash(X509 *a)

{
  ulong uVar1;

  uVar1 = X509_NAME_hash((X509_NAME *)(a->ex_data).dummy);
  return uVar1;
}
