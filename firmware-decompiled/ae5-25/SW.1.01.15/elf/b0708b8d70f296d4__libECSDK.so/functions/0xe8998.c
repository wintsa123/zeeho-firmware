// 功能：通过过程链接表转发对 BN_add 的调用。
// 名称：BN_add
// 地址：0xe8998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_add(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;

  iVar1 = BN_add(r,a,b);
  return iVar1;
}
