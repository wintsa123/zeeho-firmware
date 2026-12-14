// 功能：实现 PKCS5_PBKDF2_HMAC：处理相关业务逻辑；调用 EVP_MD_size、HMAC_CTX_new、strlen、HMAC_Init_ex、HMAC_CTX_free，操作全局量 LAB_0010ddc8、LAB_0010dd94，根据条件分支处理，包含循环遍历。
// 名称：PKCS5_PBKDF2_HMAC
// 地址：0x10da68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS5_PBKDF2_HMAC(char *pass,int passlen,uchar *salt,int saltlen,int iter,EVP_MD *digest,
                     int keylen,uchar *out)

{
  size_t len;
  HMAC_CTX *ctx;
  int iVar1;
  HMAC_CTX *dctx;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint local_78;
  uint local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  len = EVP_MD_size(digest);
  if ((-1 < (int)len) && (ctx = (HMAC_CTX *)HMAC_CTX_new(), ctx != (HMAC_CTX *)0x0)) {
    if (pass == (char *)0x0) {
      pass = "";
      passlen = 0;
    }
    else if (passlen == -1) {
      passlen = strlen(pass);
    }
    iVar1 = HMAC_Init_ex(ctx,pass,passlen,digest,(ENGINE *)0x0);
    if (iVar1 == 0) {
      HMAC_CTX_free(ctx);
      return 0;
    }
    dctx = (HMAC_CTX *)HMAC_CTX_new();
    if (dctx != (HMAC_CTX *)0x0) {
      if (keylen != 0) {
        local_78 = 1;
        do {
          local_6c = local_78 << 0x18 | (local_78 >> 8 & 0xff) << 0x10 |
                     (local_78 >> 0x10 & 0xff) << 8 | local_78 >> 0x18;
          iVar1 = HMAC_CTX_copy(dctx,ctx);
          __n = keylen;
          if ((int)len <= keylen) {
            __n = len;
          }
          if (iVar1 == 0) {
LAB_0010ddc8:
            HMAC_CTX_free(dctx);
            HMAC_CTX_free(ctx);
            return 0;
          }
          iVar1 = HMAC_Update(dctx,salt,saltlen);
          if (((iVar1 == 0) || (iVar1 = HMAC_Update(dctx,(uchar *)&local_6c,4), iVar1 == 0)) ||
             (iVar1 = HMAC_Final(dctx,(uchar *)&local_68,(uint *)0x0), iVar1 == 0)) {
LAB_0010dd94:
            iVar1 = 0;
            goto LAB_0010dd98;
          }
          memcpy(out,&local_68,__n);
          if (1 < iter) {
            uVar5 = __n >> 4;
            iVar1 = 1;
            do {
              iVar3 = HMAC_CTX_copy(dctx,ctx);
              if (iVar3 == 0) goto LAB_0010ddc8;
              iVar3 = HMAC_Update(dctx,(uchar *)&local_68,len);
              if ((iVar3 == 0) ||
                 (iVar3 = HMAC_Final(dctx,(uchar *)&local_68,(uint *)0x0), iVar3 == 0))
              goto LAB_0010dd94;
              if (0 < (int)__n) {
                if (__n - 1 < 0xf) {
                  uVar4 = 0;
                }
                else {
                  *(uint *)out = *(uint *)out ^ local_68;
                  *(uint *)((int)out + 4) = *(uint *)((int)out + 4) ^ uStack_64;
                  *(uint *)((int)out + 8) = *(uint *)((int)out + 8) ^ local_60;
                  *(uint *)((int)out + 0xc) = *(uint *)((int)out + 0xc) ^ uStack_5c;
                  if (1 < uVar5) {
                    *(uint *)((int)out + 0x10) = *(uint *)((int)out + 0x10) ^ local_58;
                    *(uint *)((int)out + 0x14) = *(uint *)((int)out + 0x14) ^ uStack_54;
                    *(uint *)((int)out + 0x18) = *(uint *)((int)out + 0x18) ^ local_50;
                    *(uint *)((int)out + 0x1c) = *(uint *)((int)out + 0x1c) ^ uStack_4c;
                    if (uVar5 != 2) {
                      *(uint *)((int)out + 0x20) = *(uint *)((int)out + 0x20) ^ local_48;
                      *(uint *)((int)out + 0x24) = *(uint *)((int)out + 0x24) ^ uStack_44;
                      *(uint *)((int)out + 0x28) = *(uint *)((int)out + 0x28) ^ local_40;
                      *(uint *)((int)out + 0x2c) = *(uint *)((int)out + 0x2c) ^ uStack_3c;
                      if (uVar5 != 3) {
                        *(uint *)((int)out + 0x30) = *(uint *)((int)out + 0x30) ^ local_38;
                        *(uint *)((int)out + 0x34) = *(uint *)((int)out + 0x34) ^ uStack_34;
                        *(uint *)((int)out + 0x38) = *(uint *)((int)out + 0x38) ^ local_30;
                        *(uint *)((int)out + 0x3c) = *(uint *)((int)out + 0x3c) ^ uStack_2c;
                      }
                    }
                  }
                  uVar4 = __n & 0xfffffff0;
                  if (__n == (__n & 0xfffffff0)) goto LAB_0010dd4e;
                }
                iVar3 = uVar4 + 1;
                *(byte *)((int)out + uVar4) =
                     *(byte *)((int)out + uVar4) ^ *(byte *)((int)&local_68 + uVar4);
                if (iVar3 < (int)__n) {
                  iVar2 = uVar4 + 2;
                  *(byte *)((int)out + iVar3) =
                       *(byte *)((int)out + iVar3) ^ *(byte *)((int)&local_68 + uVar4 + 1);
                  if (iVar2 < (int)__n) {
                    iVar3 = uVar4 + 3;
                    *(byte *)((int)out + iVar2) =
                         *(byte *)((int)out + iVar2) ^ *(byte *)((int)&local_68 + uVar4 + 2);
                    if (iVar3 < (int)__n) {
                      iVar2 = uVar4 + 4;
                      *(byte *)((int)out + iVar3) =
                           *(byte *)((int)out + iVar3) ^ *(byte *)((int)&local_68 + uVar4 + 3);
                      if (iVar2 < (int)__n) {
                        iVar3 = uVar4 + 5;
                        *(byte *)((int)out + iVar2) =
                             *(byte *)((int)out + iVar2) ^ *(byte *)((int)&uStack_64 + uVar4);
                        if (iVar3 < (int)__n) {
                          iVar2 = uVar4 + 6;
                          *(byte *)((int)out + iVar3) =
                               *(byte *)((int)out + iVar3) ^ *(byte *)((int)&uStack_64 + uVar4 + 1);
                          if (iVar2 < (int)__n) {
                            iVar3 = uVar4 + 7;
                            *(byte *)((int)out + iVar2) =
                                 *(byte *)((int)out + iVar2) ^
                                 *(byte *)((int)&uStack_64 + uVar4 + 2);
                            if (iVar3 < (int)__n) {
                              iVar2 = uVar4 + 8;
                              *(byte *)((int)out + iVar3) =
                                   *(byte *)((int)out + iVar3) ^
                                   *(byte *)((int)&uStack_64 + uVar4 + 3);
                              if (iVar2 < (int)__n) {
                                iVar3 = uVar4 + 9;
                                *(byte *)((int)out + iVar2) =
                                     *(byte *)((int)out + iVar2) ^ *(byte *)((int)&local_60 + uVar4)
                                ;
                                if (iVar3 < (int)__n) {
                                  iVar2 = uVar4 + 10;
                                  *(byte *)((int)out + iVar3) =
                                       *(byte *)((int)out + iVar3) ^
                                       *(byte *)((int)&local_60 + uVar4 + 1);
                                  if (iVar2 < (int)__n) {
                                    iVar3 = uVar4 + 0xb;
                                    *(byte *)((int)out + iVar2) =
                                         *(byte *)((int)out + iVar2) ^
                                         *(byte *)((int)&local_60 + uVar4 + 2);
                                    if (iVar3 < (int)__n) {
                                      iVar2 = uVar4 + 0xc;
                                      *(byte *)((int)out + iVar3) =
                                           *(byte *)((int)out + iVar3) ^
                                           *(byte *)((int)&local_60 + uVar4 + 3);
                                      if (iVar2 < (int)__n) {
                                        iVar3 = uVar4 + 0xd;
                                        *(byte *)((int)out + iVar2) =
                                             *(byte *)((int)out + iVar2) ^
                                             *(byte *)((int)&uStack_5c + uVar4);
                                        if (iVar3 < (int)__n) {
                                          iVar2 = uVar4 + 0xe;
                                          *(byte *)((int)out + iVar3) =
                                               *(byte *)((int)out + iVar3) ^
                                               *(byte *)((int)&uStack_5c + uVar4 + 1);
                                          if (iVar2 < (int)__n) {
                                            *(byte *)((int)out + iVar2) =
                                                 *(byte *)((int)&uStack_5c + uVar4 + 2) ^
                                                 *(byte *)((int)out + iVar2);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_0010dd4e:
              iVar1 = iVar1 + 1;
            } while (iter != iVar1);
          }
          out = (uchar *)((int)out + __n);
          local_78 = local_78 + 1;
          keylen = keylen - __n;
        } while (keylen != 0);
      }
      iVar1 = 1;
LAB_0010dd98:
      HMAC_CTX_free(dctx);
      HMAC_CTX_free(ctx);
      return iVar1;
    }
    HMAC_CTX_free(ctx);
  }
  return 0;
}
