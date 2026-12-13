// 功能：功能未能确认；可见对 HMAC_CTX_init、HMAC_Init 的调用。
// 名称：HMAC
// 地址：0x1fa7cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * HMAC(EVP_MD *evp_md,void *key,int key_len,uchar *d,size_t n,uchar *md,uint *md_len)

{
  int iVar1;
  HMAC_CTX HStack_f0;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x372d0c;
  }
  HMAC_CTX_init(&HStack_f0);
  iVar1 = HMAC_Init(&HStack_f0,key,key_len,evp_md);
  if (((iVar1 == 0) || (iVar1 = HMAC_Update(&HStack_f0,d,n), iVar1 == 0)) ||
     (iVar1 = HMAC_Final(&HStack_f0,md,md_len), iVar1 == 0)) {
    HMAC_CTX_cleanup(&HStack_f0);
    return (uchar *)0x0;
  }
  HMAC_CTX_cleanup(&HStack_f0);
  return md;
}
