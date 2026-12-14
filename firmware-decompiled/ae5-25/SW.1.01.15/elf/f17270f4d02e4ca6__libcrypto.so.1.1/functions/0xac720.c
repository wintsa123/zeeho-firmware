// 功能：实现 DH_KDF_X9_42：处理相关业务逻辑；调用 EVP_MD_CTX_new、EVP_MD_size、CMS_SharedInfo_encode、ASN1_get_object、CRYPTO_memcmp，操作全局量 DAT_001db934、LAB_000ac91c，根据条件分支处理，包含循环遍历。
// 名称：DH_KDF_X9_42
// 地址：0xac720
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
DH_KDF_X9_42(uchar *param_1,uint param_2,void *param_3,uint param_4,undefined4 param_5,uint *param_6
            ,uint param_7,EVP_MD *param_8)

{
  uchar *puVar1;
  uchar *puVar2;
  EVP_MD_CTX *ctx;
  uint len;
  size_t cnt;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_b4;
  uchar *local_9c;
  uchar *local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined4 local_80;
  undefined8 *local_7c;
  undefined8 local_78;
  undefined *local_70;
  undefined4 local_6c;
  uint local_68 [2];
  uint *local_60;
  undefined4 local_5c;

  local_9c = (uchar *)0x0;
  if ((0x40000000 < param_4) || (ctx = (EVP_MD_CTX *)EVP_MD_CTX_new(), ctx == (EVP_MD_CTX *)0x0)) {
    return 0;
  }
  len = EVP_MD_size(param_8);
  uVar3 = param_2;
  if (param_2 < 0x40000001) {
    uVar3 = param_7;
  }
  if (uVar3 < 0x40000001) {
    local_70 = &DAT_001db934;
    local_7c = &local_78;
    local_84 = &local_80;
    local_6c = 0;
    local_88 = param_5;
    local_78 = 0x400000004;
    local_80 = 4;
    if (param_6 != (uint *)0x0) {
      local_60 = param_6;
      param_6 = local_68;
      local_68[1] = 4;
      local_5c = 0;
      local_68[0] = param_7;
    }
    cnt = CMS_SharedInfo_encode(&local_9c,&local_88,param_6,param_2);
    puVar1 = local_9c;
    if (0 < (int)cnt) {
      local_98 = local_9c;
      uVar3 = ASN1_get_object(&local_98,&local_8c,&local_94,&local_90,cnt);
      puVar2 = local_98;
      if ((((uVar3 & 0x80) == 0) && (local_94 == 0x10)) && (local_90 == 0)) {
        iVar5 = cnt - ((int)local_98 - (int)puVar1);
        uVar3 = ASN1_get_object(&local_98,&local_8c,&local_94,&local_90,iVar5);
        puVar1 = local_98;
        if ((local_94 == 0x10) && (local_90 == 0 && (uVar3 & 0x80) == 0)) {
          iVar5 = iVar5 - ((int)local_98 - (int)puVar2);
          uVar3 = ASN1_get_object(&local_98,&local_8c,&local_94,&local_90,iVar5);
          if ((local_94 == 6) && (local_90 == 0 && (uVar3 & 0x80) == 0)) {
            local_98 = local_98 + local_8c;
            uVar3 = ASN1_get_object(&local_98,&local_8c,&local_94,&local_90,
                                    iVar5 - ((int)local_98 - (int)puVar1));
            puVar1 = local_98;
            if ((local_94 == 4) && (local_90 == 0 && (uVar3 & 0x80) == 0)) {
              iVar4 = CRYPTO_memcmp(local_98,&DAT_001db934,4);
              iVar5 = 1;
              if (iVar4 == 0) {
                do {
                  iVar4 = EVP_DigestInit_ex(ctx,param_8,(ENGINE *)0x0);
                  local_b4 = 0;
                  if ((iVar4 == 0) || (iVar4 = EVP_DigestUpdate(ctx,param_3,param_4), iVar4 == 0))
                  goto LAB_000ac91c;
                  puVar1[3] = (uchar)iVar5;
                  puVar1[2] = (uchar)((uint)iVar5 >> 8);
                  puVar1[1] = (uchar)((uint)iVar5 >> 0x10);
                  *puVar1 = (uchar)((uint)iVar5 >> 0x18);
                  iVar4 = EVP_DigestUpdate(ctx,local_9c,cnt);
                  if (iVar4 == 0) goto LAB_000ac91c;
                  if (param_2 < len) {
                    iVar5 = EVP_DigestFinal(ctx,(uchar *)local_68,(uint *)0x0);
                    if (iVar5 == 0) goto LAB_000ac91c;
                    memcpy(param_1,local_68,param_2);
                    OPENSSL_cleanse(local_68,len);
                    break;
                  }
                  iVar4 = EVP_DigestFinal(ctx,param_1,(uint *)0x0);
                  if (iVar4 == 0) goto LAB_000ac91c;
                  param_2 = param_2 - len;
                  param_1 = param_1 + len;
                  iVar5 = iVar5 + 1;
                } while (param_2 != 0);
                local_b4 = 1;
                goto LAB_000ac91c;
              }
            }
          }
        }
      }
    }
  }
  local_b4 = 0;
LAB_000ac91c:
  CRYPTO_free(local_9c);
  EVP_MD_CTX_free(ctx);
  return local_b4;
}
