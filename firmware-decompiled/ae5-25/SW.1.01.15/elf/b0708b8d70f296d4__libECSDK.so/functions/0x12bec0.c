// 功能：LicenseManager：构建 PubKey。
// 名称：buildPubKey
// 地址：0x12bec0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::buildPubKey() */

undefined4 __thiscall CarbitECSDK::LicenseManager::buildPubKey(LicenseManager *this)

{
  char *buf;
  size_t len;
  BIO *bp;
  RSA *local_14;

  buf = gPubKey;
  len = strlen(gPubKey);
  bp = BIO_new_mem_buf(buf,len);
  local_14 = (RSA *)0x0;
  if (bp != (BIO *)0x0) {
    local_14 = PEM_read_bio_RSA_PUBKEY(bp,&local_14,(undefined1 *)0x0,(void *)0x0);
    BIO_free_all(bp);
    if (local_14 != (RSA *)0x0) {
      *(RSA **)(this + 0x18) = local_14;
      return 0;
    }
  }
  return 0xfffffffd;
}
