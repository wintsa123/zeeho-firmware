// 功能：通过过程链接表转发对 BN_is_bit_set 的调用。
// 名称：BN_is_bit_set
// 地址：0xe00e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_is_bit_set(BIGNUM *a,int n)

{
  int iVar1;

  iVar1 = BN_is_bit_set(a,n);
  return iVar1;
}
