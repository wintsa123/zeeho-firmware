// 功能：实现 mbedtls_rsa_pkcs1_sign：转换、编码或序列化数据；调用 FUN_0002129c、mbedtls_rsa_public、mbedtls_calloc、mbedtls_rsa_private、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_pkcs1_sign
// 地址：0x22630
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_pkcs1_sign
              (int param_1,code *param_2,undefined4 param_3,int param_4,int param_5,
              undefined4 param_6,undefined4 param_7,byte *param_8)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  void *__src;
  void *__ptr;
  byte bVar5;
  uint __n;
  byte *pbVar6;
  int iVar7;
  byte *__dest;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [64];
  byte *pbStack_28;
  code *pcStack_24;

  if (*(int *)(param_1 + 0xa4) == 0) {
    if ((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) {
      iVar1 = -0x4080;
    }
    else {
      pbStack_28 = param_8;
      pcStack_24 = param_2;
      iVar1 = FUN_0002129c(param_5,param_6,param_7,*(undefined4 *)(param_1 + 4));
      if (iVar1 == 0) {
        if (param_4 == 0) {
          iVar1 = mbedtls_rsa_public(param_1,param_8,param_8);
          return iVar1;
        }
        __src = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
        if (__src != (void *)0x0) {
          __ptr = mbedtls_calloc(1,*(size_t *)(param_1 + 4));
          if (__ptr != (void *)0x0) {
            pbStack_28 = __src;
            iVar1 = mbedtls_rsa_private(param_1,param_2,param_3,param_8);
            if ((iVar1 == 0) && (iVar1 = mbedtls_rsa_public(param_1,__src,__ptr), iVar1 == 0)) {
              bVar5 = 0;
              for (sVar2 = 0; *(size_t *)(param_1 + 4) != sVar2; sVar2 = sVar2 + 1) {
                bVar5 = bVar5 | *(byte *)((int)__ptr + sVar2) ^ param_8[sVar2];
              }
              if (bVar5 == 0) {
                memcpy(param_8,__src,*(size_t *)(param_1 + 4));
              }
              else {
                iVar1 = -0x4300;
              }
            }
            mbedtls_free(__src);
            mbedtls_free(__ptr);
            return iVar1;
          }
          mbedtls_free(__src);
        }
        iVar1 = -0x10;
      }
    }
    return iVar1;
  }
  if (*(int *)(param_1 + 0xa4) != 1) {
    return -0x4100;
  }
  if (((param_4 != 1) || (*(int *)(param_1 + 0xa4) == 1)) && (param_2 != (code *)0x0)) {
    __n = *(uint *)(param_1 + 4);
    if (param_5 != 0) {
      iVar1 = mbedtls_md_info_from_type();
      if (iVar1 == 0) {
        return -0x4080;
      }
      param_6 = mbedtls_md_get_size();
    }
    iVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0xa8));
    if (iVar1 != 0) {
      sVar2 = mbedtls_md_get_size();
      if ((sVar2 + 1) * 2 <= __n) {
        memset(param_8,0,__n);
        iVar3 = (*param_2)(param_3,auStack_68,sVar2);
        if (iVar3 != 0) {
          return iVar3 + -0x4480;
        }
        iVar7 = __n + (sVar2 + 1) * -2;
        iVar3 = mbedtls_mpi_bitlen(param_1 + 8);
        __dest = param_8 + iVar7 + 1;
        param_8[iVar7] = 1;
        memcpy(__dest,auStack_68,sVar2);
        mbedtls_md_init(auStack_74);
        iVar1 = mbedtls_md_setup(auStack_74,iVar1,0);
        if ((iVar1 == 0) && (iVar1 = mbedtls_md_starts(auStack_74), iVar1 == 0)) {
          pbVar6 = __dest + sVar2;
          iVar1 = mbedtls_md_update(auStack_74,pbVar6,8);
          if ((((iVar1 == 0) &&
               ((iVar1 = mbedtls_md_update(auStack_74,param_7,param_6), iVar1 == 0 &&
                (iVar1 = mbedtls_md_update(auStack_74,auStack_68,sVar2), iVar1 == 0)))) &&
              (iVar1 = mbedtls_md_finish(auStack_74,pbVar6), iVar1 == 0)) &&
             (uVar4 = (uint)((iVar3 - 1U & 7) == 0),
             iVar1 = FUN_000211d0(param_8 + uVar4,((__n - 1) - sVar2) - uVar4,pbVar6,sVar2,
                                  auStack_74), iVar1 == 0)) {
            iVar3 = mbedtls_mpi_bitlen(param_1 + 8);
            *param_8 = (byte)(0xff >> ((__n * 8 - iVar3) + 1 & 0xff)) & *param_8;
            __dest[sVar2 * 2] = 0xbc;
            mbedtls_platform_zeroize(auStack_68,0x40);
          }
        }
        mbedtls_md_free(auStack_74);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (param_4 == 0) {
          iVar1 = mbedtls_rsa_public(param_1,param_8,param_8);
        }
        else {
          iVar1 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,param_8);
        }
        return iVar1;
      }
    }
  }
  return -0x4080;
}
