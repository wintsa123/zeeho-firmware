// 功能：实现 RSA_padding_check_PKCS1_type_2：检查条件或比较数据并返回判断结果；调用 CRYPTO_clear_free、CRYPTO_zalloc、ERR_put_error、memcpy，使用字符串 "crypto/rsa/rsa_pk1.c"，根据条件分支处理，包含循环遍历。
// 名称：RSA_padding_check_PKCS1_type_2
// 地址：0x13b9cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_padding_check_PKCS1_type_2(uchar *to,int tlen,uchar *f,int fl,int rsa_len)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;

  if (-1 < (fl | tlen)) {
    if ((rsa_len < fl) || (rsa_len < 0xb)) {
      CRYPTO_clear_free(0,rsa_len,"crypto/rsa/rsa_pk1.c",0xf1);
    }
    else {
      pbVar4 = (byte *)0x0;
      if (fl != rsa_len) {
        pbVar4 = (byte *)CRYPTO_zalloc(rsa_len,"crypto/rsa/rsa_pk1.c",0xb3);
        if (pbVar4 == (byte *)0x0) {
          ERR_put_error(4,0x71,0x41,"crypto/rsa/rsa_pk1.c",0xb5);
          return -1;
        }
        memcpy(pbVar4 + (rsa_len - fl),f,fl);
        f = pbVar4;
      }
      pbVar8 = f + 1;
      bVar3 = *pbVar8;
      uVar6 = 0;
      uVar5 = 0;
      do {
        pbVar7 = pbVar8 + (1 - (int)f);
        pbVar8 = pbVar8 + 1;
        uVar2 = ~uVar5;
        uVar1 = (int)(*pbVar8 - 1 & ~(uint)*pbVar8) >> 0x1f;
        uVar5 = uVar5 | uVar1;
        uVar6 = uVar6 ^ ((uint)pbVar7 ^ uVar6) & uVar2 & uVar1;
      } while (f + rsa_len + -1 != pbVar8);
      uVar5 = rsa_len - (uVar6 + 1);
      if (((int)(*f - 1 & ~(uint)*f & (bVar3 ^ 2) - 1 & ~(bVar3 ^ 2)) >> 0x1f &
           ~((int)(uVar6 ^ (uVar6 - 10 ^ 10 | uVar6 ^ 10)) >> 0x1f) &
          ~((int)(tlen ^ (tlen - uVar5 ^ uVar5 | tlen ^ uVar5)) >> 0x1f)) == 0) {
        CRYPTO_clear_free(pbVar4,rsa_len,"crypto/rsa/rsa_pk1.c",0xf1);
      }
      else {
        memcpy(to,f + uVar6 + 1,uVar5);
        CRYPTO_clear_free(pbVar4,rsa_len,"crypto/rsa/rsa_pk1.c",0xf1);
        if (uVar5 != 0xffffffff) {
          return uVar5;
        }
      }
    }
    ERR_put_error(4,0x71,0x9f,"crypto/rsa/rsa_pk1.c",0xf3);
  }
  return -1;
}
