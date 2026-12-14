// 功能：实现 BN_priv_rand：处理相关业务逻辑；调用 BN_set_word、CRYPTO_malloc、ERR_put_error、RAND_priv_bytes、BN_bin2bn，使用字符串 "crypto/bn/bn_rand.c"，根据条件分支处理，读写参数对象字段。
// 名称：BN_priv_rand
// 地址：0x95234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_priv_rand(BIGNUM *param_1,int param_2,int param_3,int param_4)

{
  byte *s;
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  int num;

  if (param_2 == 0) {
    if (param_4 == 0 && param_3 == -1) {
      BN_set_word(param_1,0);
      return 1;
    }
  }
  else if ((-1 < param_2) && (param_3 < 1 || param_2 != 1)) {
    num = param_2 + 7 >> 3;
    s = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0x27);
    if (s == (byte *)0x0) {
      ERR_put_error(3,0x7f,0x41,"crypto/bn/bn_rand.c",0x29);
      uVar5 = 0;
    }
    else {
      iVar1 = RAND_priv_bytes(s,num);
      uVar5 = 0;
      if (0 < iVar1) {
        uVar3 = param_2 - 1U & 7;
        if (param_3 < 0) {
          bVar4 = *s;
        }
        else if (param_3 == 0) {
          bVar4 = *s | (byte)(1 << uVar3);
        }
        else if (uVar3 == 0) {
          bVar4 = 1;
          s[1] = s[1] | 0x80;
        }
        else {
          bVar4 = (byte)(3 << (uVar3 - 1 & 0xff)) | *s;
        }
        *s = bVar4 & ~(byte)(0xff << uVar3 + 1);
        if (param_4 != 0) {
          s[num + -1] = s[num + -1] | 1;
        }
        pBVar2 = BN_bin2bn(s,num,param_1);
        uVar5 = 0;
        if (pBVar2 != (BIGNUM *)0x0) {
          uVar5 = 1;
        }
      }
    }
    CRYPTO_clear_free(s,num,"crypto/bn/bn_rand.c",0x58);
    return uVar5;
  }
  ERR_put_error(3,0x7f,0x76,"crypto/bn/bn_rand.c",0x5d);
  return 0;
}
