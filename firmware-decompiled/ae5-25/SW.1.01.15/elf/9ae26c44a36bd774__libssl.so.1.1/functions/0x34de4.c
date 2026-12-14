// 功能：实现 SSL_export_keying_material_early：处理相关业务逻辑；调用 EVP_MD_CTX_new、FUN_00042a1c、SSL_SESSION_get0_cipher、FUN_00030528、EVP_DigestInit_ex，使用字符串 "exporter"，并访问全局量 LAB_00053248，根据条件分支处理。
// 名称：SSL_export_keying_material_early
// 地址：0x34de4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_export_keying_material_early
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,void *param_6,size_t param_7)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  EVP_MD *type;
  bool bVar2;
  uint local_f0;
  uint local_ec;
  undefined1 auStack_e8 [64];
  uchar auStack_a8 [64];
  uchar auStack_68 [72];

  if (*param_1 != 0x304) {
    return false;
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if ((ctx != (EVP_MD_CTX *)0x0) && (iVar1 = FUN_00042a1c(param_1), iVar1 != 0)) {
    if ((param_1[7] == 0) && (param_1[0x3ce] != 0)) {
      iVar1 = param_1[0x11d];
      if (*(int *)(iVar1 + 0x13c) != 0) goto LAB_00053248;
      iVar1 = SSL_SESSION_get0_cipher(param_1[0x11e]);
    }
    else {
      iVar1 = param_1[0x11d];
LAB_00053248:
      iVar1 = SSL_SESSION_get0_cipher(iVar1);
    }
    type = (EVP_MD *)FUN_00030528(*(undefined4 *)(iVar1 + 0x34));
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if ((0 < iVar1) && (iVar1 = EVP_DigestUpdate(ctx,param_6,param_7), 0 < iVar1)) {
      iVar1 = EVP_DigestFinal_ex(ctx,auStack_a8,&local_f0);
      if ((0 < iVar1) && (iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0), 0 < iVar1)) {
        iVar1 = EVP_DigestFinal_ex(ctx,auStack_68,&local_ec);
        if (0 < iVar1) {
          iVar1 = FUN_000522fc(param_1,type,param_1 + 0xe2,param_4,param_5,auStack_68,local_ec,
                               auStack_e8,local_f0);
          if (iVar1 != 0) {
            iVar1 = FUN_000522fc(param_1,type,auStack_e8,"exporter",8,auStack_a8,local_f0,param_2,
                                 param_3);
            bVar2 = iVar1 != 0;
            goto LAB_000532f6;
          }
        }
      }
    }
  }
  bVar2 = false;
LAB_000532f6:
  EVP_MD_CTX_free(ctx);
  return bVar2;
}
