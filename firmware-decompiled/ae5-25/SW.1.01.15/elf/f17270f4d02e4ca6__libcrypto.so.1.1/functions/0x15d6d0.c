// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、CRYPTO_free、i2d_X509、ERR_put_error，使用字符串 "crypto/x509/x509_vfy.c"，并访问全局量 LAB_0015d836，根据条件分支处理。
// 名称：FUN_0015d6d0
// 地址：0x15d6d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015d6d0(int param_1,int *param_2,X509 *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  X509_PUBKEY *a;
  int iVar3;
  uint uVar4;
  int *piVar5;
  EVP_MD *type;
  int iVar6;
  uint uVar7;
  size_t count;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uchar *ptr;
  uint local_98;
  uint local_94;
  uint local_8c;
  uchar *local_88;
  uint local_70;
  uchar *local_6c;
  uchar auStack_68 [68];

  if (param_4 == 0) {
    local_98 = 2;
    uVar4 = 10;
  }
  else {
    uVar4 = 5;
    local_98 = 1;
  }
  if (param_4 < param_1) {
    local_98 = uVar4;
  }
  local_70 = 0;
  if (-1 < param_2[6]) {
    local_98 = local_98 & 0xfffffffc;
  }
  if (((local_98 & param_2[5]) == 0) || (iVar1 = OPENSSL_sk_num(param_2[1]), iVar1 < 1)) {
    uVar10 = 0;
    ptr = (uchar *)0x0;
  }
  else {
    count = 0;
    uVar8 = 0x100;
    ptr = (uchar *)0x0;
    iVar6 = 0;
    uVar4 = 0x100;
    local_88 = (uchar *)0x0;
    local_8c = 0x100;
    local_94 = 0x100;
    do {
      pbVar2 = (byte *)OPENSSL_sk_value(param_2[1],iVar6);
      uVar7 = (uint)*pbVar2;
      if ((int)((local_98 >> uVar7) << 0x1f) < 0) {
        if (uVar7 != uVar4) {
          uVar8 = 0x100;
          local_8c = (uint)*(byte *)(*(int *)(*param_2 + 4) + (uint)pbVar2[2]);
        }
        uVar4 = (uint)pbVar2[1];
        if (uVar4 == local_94) {
          uVar9 = (uint)pbVar2[2];
          if ((uVar9 == 0) || (local_8c <= *(byte *)(*(int *)(*param_2 + 4) + uVar9))) {
            if (uVar9 != uVar8) {
              piVar5 = (int *)*param_2;
              goto LAB_0015d836;
            }
            goto LAB_0015d7e4;
          }
        }
        else {
          CRYPTO_free(ptr);
          local_6c = (uchar *)0x0;
          if (uVar4 == 0) {
            count = i2d_X509(param_3,&local_6c);
            ptr = local_6c;
          }
          else {
            if (uVar4 != 1) {
              ERR_put_error(0xb,0x6b,0x85,"crypto/x509/x509_vfy.c",0x9ef);
              return 0xffffffff;
            }
            a = (X509_PUBKEY *)X509_get_X509_PUBKEY(param_3);
            count = i2d_X509_PUBKEY(a,&local_6c);
            ptr = local_6c;
          }
          local_6c = ptr;
          if (((int)count < 0) || (ptr == (uchar *)0x0)) {
            ERR_put_error(0xb,0x6b,0x41,"crypto/x509/x509_vfy.c",0x9f4);
            return 0xffffffff;
          }
          piVar5 = (int *)*param_2;
          uVar9 = (uint)pbVar2[2];
          local_8c = (uint)*(byte *)(piVar5[1] + uVar9);
          local_94 = uVar4;
LAB_0015d836:
          type = *(EVP_MD **)(*piVar5 + uVar9 * 4);
          uVar8 = uVar9;
          local_70 = count;
          if (type == (EVP_MD *)0x0) {
            local_88 = ptr;
          }
          else {
            iVar3 = EVP_Digest(ptr,count,auStack_68,&local_70,type,(ENGINE *)0x0);
            if (iVar3 == 0) {
              uVar10 = 0xffffffff;
              goto LAB_0015d716;
            }
            local_88 = auStack_68;
          }
LAB_0015d7e4:
          if ((local_70 == *(size_t *)(pbVar2 + 8)) &&
             (iVar3 = memcmp(local_88,*(void **)(pbVar2 + 4),local_70), iVar3 == 0)) {
            if ((int)((0xcU >> uVar7) << 0x1f) < 0) {
              uVar10 = 1;
            }
            else {
              uVar10 = 0;
              if (-1 < param_2[6]) goto LAB_0015d716;
            }
            param_2[6] = param_4;
            param_2[3] = (int)pbVar2;
            CRYPTO_free((void *)param_2[4]);
            param_2[4] = (int)param_3;
            X509_up_ref(param_3);
            goto LAB_0015d716;
          }
        }
        uVar4 = uVar7;
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
    uVar10 = 0;
  }
LAB_0015d716:
  CRYPTO_free(ptr);
  return uVar10;
}
