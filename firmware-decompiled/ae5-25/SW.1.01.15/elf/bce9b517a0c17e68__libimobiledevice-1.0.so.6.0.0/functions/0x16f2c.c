// 功能：通过过程链接表转发对 RSA_generate_key_ex 的调用。
// 名称：RSA_generate_key_ex
// 地址：0x16f2c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;

  iVar1 = RSA_generate_key_ex(rsa,bits,e,cb);
  return iVar1;
}
