// 功能：通过过程链接表转发对 X509_ALGOR_set_md 的调用。
// 名称：X509_ALGOR_set_md
// 地址：0xdea8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_ALGOR_set_md(X509_ALGOR *alg,EVP_MD *md)

{
  X509_ALGOR_set_md(alg,md);
  return;
}
