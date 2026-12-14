// 功能：实现 EVP_PKEY_CTX_dup：处理相关业务逻辑；调用 ENGINE_init、CRYPTO_malloc、CRYPTO_add_lock、EVP_PKEY_CTX_free、ERR_put_error，使用字符串 "pmeth_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_CTX_dup
// 地址：0x1d5460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_dup(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  EVP_PKEY_CTX *ctx_00;
  undefined4 uVar2;
  code *pcVar3;
  EVP_PKEY_CTX *pEVar4;
  undefined4 uVar5;

  if ((*(int *)ctx == 0) || (*(int *)(*(int *)ctx + 0xc) == 0)) {
    return (EVP_PKEY_CTX *)0x0;
  }
  if ((*(ENGINE **)(ctx + 4) == (ENGINE *)0x0) ||
     (iVar1 = ENGINE_init(*(ENGINE **)(ctx + 4)), iVar1 != 0)) {
    ctx_00 = CRYPTO_malloc(0x28,"pmeth_lib.c",0x125);
    if (ctx_00 == (EVP_PKEY_CTX *)0x0) {
      return (EVP_PKEY_CTX *)0x0;
    }
    iVar1 = *(int *)(ctx + 8);
    uVar2 = *(undefined4 *)(ctx + 4);
    *(undefined4 *)ctx_00 = *(undefined4 *)ctx;
    *(undefined4 *)(ctx_00 + 4) = uVar2;
    uVar2 = 0;
    if (iVar1 != 0) {
      CRYPTO_add_lock((int *)(iVar1 + 8),1,10,"pmeth_lib.c",0x12f);
      uVar2 = *(undefined4 *)(ctx + 8);
    }
    iVar1 = *(int *)(ctx + 0xc);
    *(undefined4 *)(ctx_00 + 8) = uVar2;
    uVar2 = 0;
    if (iVar1 != 0) {
      CRYPTO_add_lock((int *)(iVar1 + 8),1,10,"pmeth_lib.c",0x134);
      uVar2 = *(undefined4 *)(ctx + 0xc);
    }
    iVar1 = *(int *)ctx;
    uVar5 = *(undefined4 *)(ctx + 0x10);
    *(undefined4 *)(ctx_00 + 0xc) = uVar2;
    pcVar3 = *(code **)(iVar1 + 0xc);
    *(undefined4 *)(ctx_00 + 0x10) = uVar5;
    *(undefined4 *)(ctx_00 + 0x14) = 0;
    *(undefined4 *)(ctx_00 + 0x18) = 0;
    iVar1 = (*pcVar3)(ctx_00,ctx);
    pEVar4 = ctx_00;
    if (iVar1 < 1) {
      *(undefined4 *)ctx_00 = 0;
      pEVar4 = (EVP_PKEY_CTX *)0x0;
      EVP_PKEY_CTX_free(ctx_00);
    }
  }
  else {
    ERR_put_error(6,0x9c,0x26,"pmeth_lib.c",0x121);
    pEVar4 = (EVP_PKEY_CTX *)0x0;
  }
  return pEVar4;
}
