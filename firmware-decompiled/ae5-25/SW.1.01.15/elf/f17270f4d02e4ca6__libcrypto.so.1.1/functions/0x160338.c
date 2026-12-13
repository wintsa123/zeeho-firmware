// 功能：调用 X509_PURPOSE_set 并返回其结果。
// 名称：X509_VERIFY_PARAM_set_purpose
// 地址：0x160338
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set_purpose(X509_VERIFY_PARAM *param,int purpose)

{
  int iVar1;

  iVar1 = X509_PURPOSE_set(&param->purpose,purpose);
  return iVar1;
}
