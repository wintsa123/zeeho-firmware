// 功能：通过过程链接表转发对 BN_pseudo_rand 的调用。
// 名称：BN_pseudo_rand
// 地址：0xe1d1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_pseudo_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  int iVar1;

  iVar1 = BN_pseudo_rand(rnd,bits,top,bottom);
  return iVar1;
}
