// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：DSA_set_ex_data
// 地址：0x1cbdb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_set_ex_data(DSA *d,int idx,void *arg)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data(&d->ex_data,idx,arg);
  return iVar1;
}
