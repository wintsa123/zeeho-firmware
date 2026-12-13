// 功能：功能未能确认；可见对 SHA384_Init、SHA512_Update 的调用。
// 名称：SHA384
// 地址：0x1fa4c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * SHA384(uchar *d,size_t n,uchar *md)

{
  SHA512_CTX SStack_f0;

  if (md == (uchar *)0x0) {
    md = &DAT_00372c9c;
  }
  SHA384_Init(&SStack_f0);
  SHA512_Update(&SStack_f0,d,n);
  SHA512_Final(md,&SStack_f0);
  OPENSSL_cleanse(&SStack_f0,0xd8);
  return md;
}
