// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、ERR_put_error、BN_ucmp、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000f9f14，按多分支选择处理路径。
// 名称：FUN_000f9e08
// 地址：0xf9e08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_000f9e08(int param_1,uchar *param_2,uchar *param_3,int param_4,int param_5)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *r;
  int iVar2;
  uchar *f;
  BIGNUM *pBVar3;
  size_t __n;
  uint *puVar4;
  int reason;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    ERR_put_error(4,0x67,0x69,"crypto/engine/eng_devcrypto.c",0x91b);
    return 0xffffffff;
  }
  iVar1 = BN_ucmp(*(BIGNUM **)(param_4 + 0x10),*(BIGNUM **)(param_4 + 0x18));
  if (iVar1 < 1) {
    iVar1 = 0x920;
LAB_000f9f14:
    ERR_put_error(4,0x67,0x65,"crypto/engine/eng_devcrypto.c",iVar1);
    return 0xffffffff;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if ((0xc00 < iVar1) && (iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x18)), 0x40 < iVar1)) {
    iVar1 = 0x927;
    goto LAB_000f9f14;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    __n = 0xffffffff;
    iVar1 = 0;
    f = (uchar *)0x0;
    goto LAB_000f9f42;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  iVar1 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar1 = iVar2 + 0xe;
  }
  iVar1 = iVar1 >> 3;
  f = CRYPTO_malloc(iVar1,"crypto/engine/eng_devcrypto.c",0x932);
  iVar2 = 0x934;
  reason = 0x41;
  if (r == (BIGNUM *)0x0 || f == (uchar *)0x0) {
LAB_000f9f2e:
    __n = 0xffffffff;
    ERR_put_error(4,0x67,reason,"crypto/engine/eng_devcrypto.c",iVar2);
  }
  else {
    if (iVar1 < param_1) {
      iVar2 = 0x93d;
      reason = 0x6c;
      goto LAB_000f9f2e;
    }
    pBVar3 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar3 == (BIGNUM *)0x0) {
LAB_000f9f6a:
      __n = 0xffffffff;
    }
    else {
      iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x10));
      if (-1 < iVar2) {
        iVar2 = 0x945;
        reason = 0x84;
        goto LAB_000f9f2e;
      }
      iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                        (r,ret,*(undefined4 *)(param_4 + 0x18),*(undefined4 *)(param_4 + 0x10),ctx,0
                        );
      if (iVar2 == 0) goto LAB_000f9f6a;
      if (param_5 == 5) {
        puVar4 = (uint *)FUN_0009003c(r);
        if (((*puVar4 & 0xf) != 0xc) &&
           (iVar2 = BN_sub(r,*(BIGNUM **)(param_4 + 0x10),r), iVar2 == 0)) goto LAB_000f9f6a;
        BN_bn2binpad(r,f,iVar1);
switchD_000f9efa_default:
        __n = 0xffffffff;
        ERR_put_error(4,0x65,0x76,"crypto/engine/eng_devcrypto.c",0x960);
      }
      else {
        __n = BN_bn2binpad(r,f,iVar1);
        switch(param_5) {
        case 1:
          __n = RSA_padding_check_PKCS1_type_2(param_3,iVar1,f,__n,iVar1);
          break;
        case 2:
          __n = RSA_padding_check_SSLv23(param_3,iVar1,f,__n,iVar1);
          break;
        case 3:
          memcpy(param_3,f,__n);
          break;
        case 4:
          __n = RSA_padding_check_PKCS1_OAEP(param_3,iVar1,f,__n,iVar1,(uchar *)0x0,0);
          break;
        default:
          goto switchD_000f9efa_default;
        }
        if ((int)__n < 0) {
          ERR_put_error(4,0x67,0x72,"crypto/engine/eng_devcrypto.c",0x964);
        }
      }
    }
  }
  BN_CTX_end(ctx);
LAB_000f9f42:
  BN_CTX_free(ctx);
  CRYPTO_clear_free(f,iVar1,"crypto/engine/eng_devcrypto.c",0x96a);
  return __n;
}
