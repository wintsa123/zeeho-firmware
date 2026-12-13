// 功能：功能未能确认；可见对 SHA256_Init、SHA256_Update 的调用。
// 名称：SHA256
// 地址：0x1f6504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * SHA256(uchar *d,size_t n,uchar *md)

{
  SHA256_CTX SStack_88;

  if (md == (uchar *)0x0) {
    md = &DAT_00372c7c;
  }
  SHA256_Init(&SStack_88);
  SHA256_Update(&SStack_88,d,n);
  SHA256_Final(md,&SStack_88);
  OPENSSL_cleanse(&SStack_88,0x70);
  return md;
}
