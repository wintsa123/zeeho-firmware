// 功能：通过过程链接表转发对 AES_unwrap_key 的调用。
// 名称：AES_unwrap_key
// 地址：0x18c74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AES_unwrap_key(AES_KEY *key,uchar *iv,uchar *out,uchar *in,uint inlen)

{
  int iVar1;

  iVar1 = AES_unwrap_key(key,iv,out,in,inlen);
  return iVar1;
}
