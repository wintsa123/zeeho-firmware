// 功能：实现 BN_pseudo_rand：处理相关业务逻辑；调用 BN_set_word、CRYPTO_malloc、ERR_put_error、time、RAND_add，使用字符串 "bn_rand.c"，根据条件分支处理，返回处理结果。
// 名称：BN_pseudo_rand
// 地址：0x1fcbd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_pseudo_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  byte *buf;
  int iVar1;
  BIGNUM *pBVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  size_t len;
  time_t tStack_24;

  if (bits == 0) {
    if (bottom == 0 && top == -1) {
      BN_set_word(rnd,0);
      return 1;
    }
  }
  else if ((-1 < bits) && (top < 1 || bits != 1)) {
    len = bits + 7 >> 3;
    buf = CRYPTO_malloc(len,"bn_rand.c",0x89);
    if (buf == (byte *)0x0) {
      ERR_put_error(3,0x7f,0x41,"bn_rand.c",0x8b);
      return 0;
    }
    time(&tStack_24);
    RAND_add(&tStack_24,4,0.0);
    iVar1 = RAND_bytes(buf,len);
    iVar4 = 0;
    if (0 < iVar1) {
      uVar5 = bits - 1U & 7;
      if (top < 0) {
        bVar3 = *buf;
      }
      else if (top == 0) {
        bVar3 = *buf | (byte)(1 << uVar5);
      }
      else if (uVar5 == 0) {
        bVar3 = 1;
        buf[1] = buf[1] | 0x80;
      }
      else {
        bVar3 = (byte)(3 << (uVar5 - 1 & 0xff)) | *buf;
      }
      *buf = bVar3 & ~(byte)(0xff << uVar5 + 1);
      if (bottom != 0) {
        buf[len - 1] = buf[len - 1] | 1;
      }
      pBVar2 = BN_bin2bn(buf,len,rnd);
      iVar4 = 0;
      if (pBVar2 != (BIGNUM *)0x0) {
        iVar4 = 1;
      }
    }
    OPENSSL_cleanse(buf,len);
    CRYPTO_free(buf);
    return iVar4;
  }
  ERR_put_error(3,0x7f,0x76,"bn_rand.c",199);
  return 0;
}
