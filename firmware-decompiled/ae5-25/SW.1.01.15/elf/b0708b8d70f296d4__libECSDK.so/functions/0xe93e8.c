// 功能：通过过程链接表转发对 BN_free 的调用。
// 名称：BN_free
// 地址：0xe93e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}
