// 功能：实现 X509v3_get_ext_count：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num，根据条件分支处理，返回处理结果。
// 名称：X509v3_get_ext_count
// 地址：0x15d1bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509v3_get_ext_count(stack_st_X509_EXTENSION *x)

{
  int iVar1;

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_num();
  return iVar1;
}
