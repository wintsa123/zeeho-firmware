// 功能：通过过程链接表转发对 i2d_ECDSA_SIG 的调用。
// 名称：i2d_ECDSA_SIG
// 地址：0xe64ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ECDSA_SIG(ECDSA_SIG *sig,uchar **pp)

{
  int iVar1;

  iVar1 = i2d_ECDSA_SIG(sig,pp);
  return iVar1;
}
