// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_size、FUN_00042048、FUN_000526ac、EVP_MD_CTX_new、EVP_DigestInit_ex，使用字符串 "ssl/statem/extensions.c"，并访问全局量 LAB_0003c944，根据条件分支处理。
// 名称：FUN_0003c84c
// 地址：0x3c84c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c84c(int param_1,EVP_MD *param_2,void *param_3,size_t param_4,void *param_5,void **param_6,
            int param_7,int param_8,int param_9)

{
  size_t cnt;
  int iVar1;
  EVP_MD_CTX *ctx;
  EVP_PKEY *pkey;
  size_t cnt_00;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  size_t local_12c;
  uchar auStack_128 [64];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  void *local_68 [17];

  cnt = EVP_MD_size(param_2);
  if ((int)cnt < 0) {
    ctx = (EVP_MD_CTX *)0x0;
    FUN_00042048(param_1,0x50,0x1fa,0x44,"ssl/statem/extensions.c",0x5af);
    pkey = (EVP_PKEY *)0x0;
    uVar5 = 0xffffffff;
    goto LAB_0003c944;
  }
  if (param_9 == 0) {
    pcVar7 = "res binder";
LAB_0003c878:
    iVar6 = param_1 + 200;
  }
  else {
    if ((*(int *)(param_1 + 0x68) == 2) && (*(int *)(*(int *)(param_1 + 0x474) + 0x13c) == 0)) {
      if (*(int *)(param_7 + 0x13c) == 0 && *(int *)(param_1 + 0x1c) == 0) goto LAB_0003c90e;
      pcVar7 = "ext binder";
      goto LAB_0003c878;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      pcVar7 = "ext binder";
      goto LAB_0003c878;
    }
LAB_0003c90e:
    iVar6 = param_7 + 8;
    pcVar7 = "ext binder";
  }
  iVar1 = FUN_000526ac(param_1,param_2,0,param_7 + 0x48,*(undefined4 *)(param_7 + 4),iVar6);
  if (iVar1 == 0) {
    uVar5 = 0xffffffff;
    ctx = (EVP_MD_CTX *)0x0;
    pkey = (EVP_PKEY *)0x0;
    goto LAB_0003c944;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx != (EVP_MD_CTX *)0x0) &&
     (iVar1 = EVP_DigestInit_ex(ctx,param_2,(ENGINE *)0x0), 0 < iVar1)) {
    iVar1 = EVP_DigestFinal_ex(ctx,auStack_128,(uint *)0x0);
    if (0 < iVar1) {
      iVar6 = FUN_000522fc(param_1,param_2,iVar6,pcVar7,10,auStack_128,cnt,auStack_e8,cnt);
      if (iVar6 == 0) {
        uVar5 = 0xffffffff;
        pkey = (EVP_PKEY *)0x0;
        goto LAB_0003c944;
      }
      iVar6 = FUN_00052684(param_1,param_2,auStack_e8,auStack_a8,cnt);
      if (iVar6 == 0) {
        uVar5 = 0xffffffff;
        pkey = (EVP_PKEY *)0x0;
        goto LAB_0003c944;
      }
      iVar6 = EVP_DigestInit_ex(ctx,param_2,(ENGINE *)0x0);
      if (iVar6 < 1) {
        uVar5 = 0x5f1;
LAB_0003ca80:
        uVar3 = 0x44;
      }
      else {
        if (*(int *)(param_1 + 0x44c) != 1) {
LAB_0003c9f0:
          iVar6 = EVP_DigestUpdate(ctx,param_3,param_4);
          if ((0 < iVar6) && (iVar6 = EVP_DigestFinal_ex(ctx,auStack_128,(uint *)0x0), 0 < iVar6)) {
            pkey = (EVP_PKEY *)EVP_PKEY_new_raw_private_key(0x357,0,auStack_a8,cnt);
            if (pkey == (EVP_PKEY *)0x0) {
              uVar3 = 0x62b;
            }
            else {
              if (param_8 == 0) {
                param_6 = local_68;
              }
              local_12c = cnt;
              iVar6 = EVP_DigestSignInit(ctx,(EVP_PKEY_CTX **)0x0,param_2,(ENGINE *)0x0,pkey);
              if ((((0 < iVar6) && (iVar6 = EVP_DigestUpdate(ctx,auStack_128,cnt), 0 < iVar6)) &&
                  (iVar6 = EVP_DigestSignFinal(ctx,(uchar *)param_6,&local_12c), 0 < iVar6)) &&
                 (local_12c == cnt)) {
                if (param_8 == 0) {
                  iVar6 = CRYPTO_memcmp(param_5,param_6,cnt);
                  if (iVar6 == 0) {
                    uVar5 = 1;
                  }
                  else {
                    uVar5 = 0;
                    FUN_00042048(param_1,0x2f,0x1fa,0xfd,"ssl/statem/extensions.c",0x643);
                  }
                }
                else {
                  uVar5 = 1;
                }
                goto LAB_0003c944;
              }
              uVar3 = 0x638;
            }
            uVar5 = 0xffffffff;
            FUN_00042048(param_1,0x50,0x1fa,0x44,"ssl/statem/extensions.c",uVar3);
            goto LAB_0003c944;
          }
          uVar5 = 0x623;
          goto LAB_0003ca80;
        }
        cnt_00 = BIO_ctrl(*(BIO **)(*(int *)(param_1 + 0x7c) + 0xd4),3,0,local_68);
        if (cnt_00 != 0) {
          if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0003cb0c:
            iVar6 = EVP_DigestUpdate(ctx,local_68[0],cnt_00);
            if (0 < iVar6) goto LAB_0003c9f0;
            uVar5 = 0x61b;
          }
          else {
            if ((-1 < (int)cnt_00) && (2 < cnt_00 - 1)) {
              uVar2 = (uint)*(byte *)((int)local_68[0] + 2) << 8 |
                      (uint)*(byte *)((int)local_68[0] + 1) << 0x10 |
                      (uint)*(byte *)((int)local_68[0] + 3);
              if ((uVar2 <= cnt_00 - 4) && (uVar4 = (cnt_00 - 4) - uVar2, 3 < uVar4)) {
                uVar4 = uVar4 - 4;
                uVar2 = (uint)*(byte *)((int)local_68[0] + uVar2 + 6) << 8 |
                        (uint)*(byte *)((int)local_68[0] + uVar2 + 5) << 0x10 |
                        (uint)*(byte *)((int)local_68[0] + uVar2 + 7);
                if (uVar2 <= uVar4) {
                  cnt_00 = (cnt_00 + uVar2) - uVar4;
                  goto LAB_0003cb0c;
                }
              }
            }
            uVar5 = 0x613;
          }
          goto LAB_0003ca80;
        }
        uVar5 = 0x601;
        uVar3 = 0x14c;
      }
      FUN_00042048(param_1,0x50,0x1fa,uVar3,"ssl/statem/extensions.c",uVar5);
      uVar5 = 0xffffffff;
      pkey = (EVP_PKEY *)0x0;
      goto LAB_0003c944;
    }
  }
  FUN_00042048(param_1,0x50,0x1fa,0x44,"ssl/statem/extensions.c",0x5de);
  uVar5 = 0xffffffff;
  pkey = (EVP_PKEY *)0x0;
LAB_0003c944:
  OPENSSL_cleanse(auStack_e8,0x40);
  OPENSSL_cleanse(auStack_a8,0x40);
  EVP_PKEY_free(pkey);
  EVP_MD_CTX_free(ctx);
  return uVar5;
}
