// 功能：实现 mbedtls_rsa_rsassa_pss_sign：转换、编码或序列化数据；调用 mbedtls_md_info_from_type、mbedtls_md_get_size、memset、mbedtls_mpi_bitlen、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_rsa_rsassa_pss_sign
// 地址：0x223d0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_rsassa_pss_sign
              (int param_1,code *param_2,undefined4 param_3,int param_4,int param_5,
              undefined4 param_6,undefined4 param_7,byte *param_8)

{
  int iVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  uint __n_00;
  byte *pbVar4;
  int iVar5;
  byte *__dest;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [68];

  if (((param_4 != 1) || (*(int *)(param_1 + 0xa4) == 1)) && (param_2 != (code *)0x0)) {
    __n_00 = *(uint *)(param_1 + 4);
    if (param_5 != 0) {
      iVar1 = mbedtls_md_info_from_type();
      if (iVar1 == 0) {
        return -0x4080;
      }
      param_6 = mbedtls_md_get_size();
    }
    iVar1 = mbedtls_md_info_from_type(*(undefined4 *)(param_1 + 0xa8));
    if (iVar1 != 0) {
      __n = mbedtls_md_get_size();
      if ((__n + 1) * 2 <= __n_00) {
        memset(param_8,0,__n_00);
        iVar2 = (*param_2)(param_3,auStack_68,__n);
        if (iVar2 != 0) {
          return iVar2 + -0x4480;
        }
        iVar5 = __n_00 + (__n + 1) * -2;
        iVar2 = mbedtls_mpi_bitlen(param_1 + 8);
        __dest = param_8 + iVar5 + 1;
        param_8[iVar5] = 1;
        memcpy(__dest,auStack_68,__n);
        mbedtls_md_init(auStack_74);
        iVar1 = mbedtls_md_setup(auStack_74,iVar1,0);
        if ((iVar1 == 0) && (iVar1 = mbedtls_md_starts(auStack_74), iVar1 == 0)) {
          pbVar4 = __dest + __n;
          iVar1 = mbedtls_md_update(auStack_74,pbVar4,8);
          if ((((iVar1 == 0) &&
               ((iVar1 = mbedtls_md_update(auStack_74,param_7,param_6), iVar1 == 0 &&
                (iVar1 = mbedtls_md_update(auStack_74,auStack_68,__n), iVar1 == 0)))) &&
              (iVar1 = mbedtls_md_finish(auStack_74,pbVar4), iVar1 == 0)) &&
             (uVar3 = (uint)((iVar2 - 1U & 7) == 0),
             iVar1 = FUN_000211d0(param_8 + uVar3,((__n_00 - 1) - __n) - uVar3,pbVar4,__n,auStack_74
                                 ), iVar1 == 0)) {
            iVar2 = mbedtls_mpi_bitlen(param_1 + 8);
            *param_8 = (byte)(0xff >> ((__n_00 * 8 - iVar2) + 1 & 0xff)) & *param_8;
            __dest[__n * 2] = 0xbc;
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
