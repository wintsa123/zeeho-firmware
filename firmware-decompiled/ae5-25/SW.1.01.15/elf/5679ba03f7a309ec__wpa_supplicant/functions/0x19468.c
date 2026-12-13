// 功能：通过过程链接表转发对 EVP_CipherUpdate 的调用。
// 名称：EVP_CipherUpdate
// 地址：0x19468
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CipherUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;

  iVar1 = EVP_CipherUpdate(ctx,out,outl,in,inl);
  return iVar1;
}
