// 功能：通过过程链接表转发对 BN_bn2dec 的调用。
// 名称：BN_bn2dec
// 地址：0xde970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BN_bn2dec(BIGNUM *a)

{
  char *pcVar1;

  pcVar1 = BN_bn2dec(a);
  return pcVar1;
}
