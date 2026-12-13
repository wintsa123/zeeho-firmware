// 功能：通过过程链接表转发对 BN_MONT_CTX_free 的调用。
// 名称：BN_MONT_CTX_free
// 地址：0xe6050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_MONT_CTX_free(BN_MONT_CTX *mont)

{
  BN_MONT_CTX_free(mont);
  return;
}
