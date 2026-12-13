// 功能：通过过程链接表转发对 BN_CTX_free 的调用。
// 名称：BN_CTX_free
// 地址：0xe0c14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_CTX_free(BN_CTX *c)

{
  BN_CTX_free(c);
  return;
}
