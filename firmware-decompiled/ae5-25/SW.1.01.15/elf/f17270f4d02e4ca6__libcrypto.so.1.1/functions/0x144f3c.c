// 功能：实现 SHA256：处理相关业务逻辑；调用 SHA256_Init、SHA256_Update、SHA256_Final、OPENSSL_cleanse，根据条件分支处理，返回处理结果。
// 名称：SHA256
// 地址：0x144f3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * SHA256(uchar *d,size_t n,uchar *md)

{
  SHA256_CTX SStack_88;

  if (md == (uchar *)0x0) {
    md = (uchar *)0x1de2a0;
  }
  SHA256_Init(&SStack_88);
  SHA256_Update(&SStack_88,d,n);
  SHA256_Final(md,&SStack_88);
  OPENSSL_cleanse(&SStack_88,0x70);
  return md;
}
