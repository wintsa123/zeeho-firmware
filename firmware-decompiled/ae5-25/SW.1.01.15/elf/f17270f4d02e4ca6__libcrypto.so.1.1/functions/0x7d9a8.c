// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：BIO_set_ex_data
// 地址：0x7d9a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_set_ex_data(BIO *bio,int idx,void *data)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)&bio[1].cb_arg,idx,data);
  return iVar1;
}
