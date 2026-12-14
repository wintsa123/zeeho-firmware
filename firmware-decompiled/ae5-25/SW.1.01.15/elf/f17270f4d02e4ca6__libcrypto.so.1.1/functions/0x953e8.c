// 功能：实现 BN_generate_dsa_nonce：处理相关业务逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、memcpy、memset，使用字符串 "crypto/bn/bn_rand.c"，并访问全局量 LAB_000954ce，根据条件分支处理。
// 名称：BN_generate_dsa_nonce
// 地址：0x953e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_generate_dsa_nonce
               (BIGNUM *param_1,BIGNUM *param_2,undefined4 *param_3,void *param_4,size_t param_5,
               BN_CTX *param_6)

{
  int iVar1;
  uchar *s;
  BIGNUM *pBVar2;
  bool bVar3;
  uint num;
  int iVar4;
  uint __n;
  size_t __n_00;
  uint local_1e4;
  undefined1 auStack_1e0 [64];
  uchar auStack_1a0 [64];
  undefined1 auStack_160 [96];
  SHA512_CTX SStack_100;

  iVar1 = BN_num_bits(param_2);
  iVar4 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar4 = iVar1 + 0xe;
  }
  num = (iVar4 >> 3) + 8;
  s = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0xdf);
  if (s != (uchar *)0x0) {
    iVar4 = param_3[1];
    __n = iVar4 * 4;
    if (0x60 < __n) {
      ERR_put_error(3,0x8c,0x75,"crypto/bn/bn_rand.c",0xeb);
      bVar3 = false;
      goto LAB_000954ce;
    }
    memcpy(auStack_160,(void *)*param_3,__n);
    memset(auStack_160 + __n,0,iVar4 * -4 + 0x60);
    local_1e4 = 0;
    if (num != 0) {
      do {
        iVar4 = RAND_priv_bytes(auStack_1e0,0x40);
        if (iVar4 != 1) goto LAB_000954cc;
        SHA512_Init(&SStack_100);
        SHA512_Update(&SStack_100,&local_1e4,4);
        SHA512_Update(&SStack_100,auStack_160,0x60);
        SHA512_Update(&SStack_100,param_4,param_5);
        SHA512_Update(&SStack_100,auStack_1e0,0x40);
        SHA512_Final(auStack_1a0,&SStack_100);
        __n_00 = num - local_1e4;
        if (0x3f < __n_00) {
          __n_00 = 0x40;
        }
        memcpy(s + local_1e4,auStack_1a0,__n_00);
        local_1e4 = __n_00 + local_1e4;
      } while (local_1e4 < num);
    }
    pBVar2 = BN_bin2bn(s,num,param_1);
    if (pBVar2 != (BIGNUM *)0x0) {
      iVar4 = BN_div((BIGNUM *)0x0,param_1,param_1,param_2,param_6);
      bVar3 = iVar4 == 1;
      goto LAB_000954ce;
    }
  }
LAB_000954cc:
  bVar3 = false;
LAB_000954ce:
  CRYPTO_free(s);
  OPENSSL_cleanse(auStack_160,0x60);
  return bVar3;
}
