// 功能：实现 SHA512：处理相关业务逻辑；调用 SHA512_Init、SHA512_Update、SHA512_Final、OPENSSL_cleanse，操作全局量 DAT_00372ccc，根据条件分支处理，返回处理结果。
// 名称：SHA512
// 地址：0x1fa4fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * SHA512(uchar *d,size_t n,uchar *md)

{
  SHA512_CTX SStack_f0;

  if (md == (uchar *)0x0) {
    md = &DAT_00372ccc;
  }
  SHA512_Init(&SStack_f0);
  SHA512_Update(&SStack_f0,d,n);
  SHA512_Final(md,&SStack_f0);
  OPENSSL_cleanse(&SStack_f0,0xd8);
  return md;
}
