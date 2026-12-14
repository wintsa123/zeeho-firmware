// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、ERR_put_error、BN_ucmp、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000fa4fc，按多分支选择处理路径。
// 名称：FUN_000fa450
// 地址：0xfa450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000fa450(int param_1,uchar *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *pBVar2;
  int iVar3;
  uchar *to;
  BIGNUM *pBVar4;
  undefined4 uVar5;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    ERR_put_error(4,0x68,0x69,"crypto/engine/eng_devcrypto.c",0x819);
    return 0xffffffff;
  }
  iVar1 = BN_ucmp(*(BIGNUM **)(param_4 + 0x10),*(BIGNUM **)(param_4 + 0x14));
  if (iVar1 < 1) {
    iVar1 = 0x81e;
LAB_000fa4fc:
    ERR_put_error(4,0x68,0x65,"crypto/engine/eng_devcrypto.c",iVar1);
    return 0xffffffff;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if ((0xc00 < iVar1) && (iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x14)), 0x40 < iVar1)) {
    iVar1 = 0x825;
    goto LAB_000fa4fc;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    uVar5 = 0xffffffff;
    iVar1 = 0;
    to = (uchar *)0x0;
    goto LAB_000fa516;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  pBVar2 = BN_CTX_get(ctx);
  iVar3 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  iVar1 = iVar3 + 7;
  if (iVar3 + 7 < 0) {
    iVar1 = iVar3 + 0xe;
  }
  iVar1 = iVar1 >> 3;
  to = CRYPTO_malloc(iVar1,"crypto/engine/eng_devcrypto.c",0x830);
  if (to == (uchar *)0x0 || pBVar2 == (BIGNUM *)0x0) {
    ERR_put_error(4,0x68,0x41,"crypto/engine/eng_devcrypto.c",0x832);
    uVar5 = 0xffffffff;
    goto LAB_000fa588;
  }
  switch(param_5) {
  case 1:
    iVar3 = RSA_padding_add_PKCS1_type_2(to,iVar1,param_2,param_1);
    if (0 < iVar3) goto LAB_000fa548;
    goto LAB_000fa59e;
  case 2:
    iVar3 = RSA_padding_add_SSLv23(to,iVar1,param_2,param_1);
    break;
  case 3:
    iVar3 = RSA_padding_add_none(to,iVar1,param_2,param_1);
    break;
  case 4:
    iVar3 = RSA_padding_add_PKCS1_OAEP(to,iVar1,param_2,param_1,(uchar *)0x0,0);
    break;
  default:
    uVar5 = 0xffffffff;
    ERR_put_error(4,0x68,0x76,"crypto/engine/eng_devcrypto.c",0x843);
    goto LAB_000fa588;
  }
  if (iVar3 < 1) {
LAB_000fa59e:
    uVar5 = 0xffffffff;
  }
  else {
LAB_000fa548:
    pBVar4 = BN_bin2bn(to,iVar1,ret);
    if (pBVar4 == (BIGNUM *)0x0) goto LAB_000fa59e;
    iVar3 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x10));
    if (iVar3 < 0) {
      iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                        (pBVar2,ret,*(undefined4 *)(param_4 + 0x14),*(undefined4 *)(param_4 + 0x10),
                         ctx,0);
      if (iVar3 == 0) goto LAB_000fa59e;
      uVar5 = BN_bn2binpad(pBVar2,param_3,iVar1);
    }
    else {
      uVar5 = 0xffffffff;
      ERR_put_error(4,0x68,0x84,"crypto/engine/eng_devcrypto.c",0x84e);
    }
  }
LAB_000fa588:
  BN_CTX_end(ctx);
LAB_000fa516:
  BN_CTX_free(ctx);
  CRYPTO_clear_free(to,iVar1,"crypto/engine/eng_devcrypto.c",0x85f);
  return uVar5;
}
