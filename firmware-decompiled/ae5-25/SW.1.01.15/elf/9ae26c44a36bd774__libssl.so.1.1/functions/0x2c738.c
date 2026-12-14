// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、EVP_PKEY_CTX_new、EVP_PKEY_derive_init、EVP_PKEY_derive_set_peer、EVP_PKEY_derive，使用字符串 "ssl/s3_lib.c"，并访问全局量 LAB_0002c806，根据条件分支处理。
// 名称：FUN_0002c738
// 地址：0x2c738
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0002c738(int param_1,EVP_PKEY *param_2,EVP_PKEY *param_3,int param_4)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  uchar *key;
  uint uVar2;
  undefined4 uVar3;
  size_t local_24;

  local_24 = 0;
  if (param_2 == (EVP_PKEY *)0x0 || param_3 == (EVP_PKEY *)0x0) {
    FUN_00042048(param_1,0x50,0x24e,0x44,"ssl/s3_lib.c",0x12a3);
    return 0;
  }
  ctx = EVP_PKEY_CTX_new(param_2,(ENGINE *)0x0);
  iVar1 = EVP_PKEY_derive_init(ctx);
  if ((0 < iVar1) && (iVar1 = EVP_PKEY_derive_set_peer(ctx,param_3), 0 < iVar1)) {
    iVar1 = EVP_PKEY_derive(ctx,(uchar *)0x0,&local_24);
    if (0 < iVar1) {
      key = CRYPTO_malloc(local_24,"ssl/s3_lib.c",0x12b2);
      if (key == (uchar *)0x0) {
        FUN_00042048(param_1,0x50,0x24e,0x41,"ssl/s3_lib.c",0x12b4);
        uVar2 = 0;
      }
      else {
        iVar1 = EVP_PKEY_derive(ctx,key,&local_24);
        if (iVar1 < 1) {
          FUN_00042048(param_1,0x50,0x24e,0x44,"ssl/s3_lib.c",0x12ba);
          uVar2 = 0;
        }
        else if (param_4 == 0) {
          iVar1 = *(int *)(param_1 + 0x7c);
          uVar2 = 1;
          *(uchar **)(iVar1 + 0x250) = key;
          *(size_t *)(iVar1 + 0x254) = local_24;
          key = (uchar *)0x0;
        }
        else if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
                (iVar1 = **(int **)(param_1 + 4), iVar1 == 0x10000 || iVar1 < 0x304)) {
          uVar2 = FUN_0002c3cc(param_1,key,local_24,0);
        }
        else {
          if (*(int *)(param_1 + 0x8c) == 0) {
            uVar3 = FUN_00030544(param_1);
            iVar1 = FUN_000526ac(param_1,uVar3,0,0,0,param_1 + 200);
            uVar2 = 0;
            if (iVar1 == 0) goto LAB_0002c806;
          }
          iVar1 = FUN_000528cc(param_1,key,local_24);
          uVar2 = (uint)(iVar1 != 0);
        }
      }
      goto LAB_0002c806;
    }
  }
  key = (uchar *)0x0;
  FUN_00042048(param_1,0x50,0x24e,0x44,"ssl/s3_lib.c",0x12ad);
  uVar2 = 0;
LAB_0002c806:
  CRYPTO_clear_free(key,local_24,"ssl/s3_lib.c",0x12da);
  EVP_PKEY_CTX_free(ctx);
  return uVar2;
}
