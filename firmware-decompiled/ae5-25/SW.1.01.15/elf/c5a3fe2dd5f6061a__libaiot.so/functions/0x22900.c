// 功能：实现 mbedtls_rsa_pkcs1_verify：检查条件或比较数据并返回判断结果；调用 mbedtls_calloc、FUN_0002129c、mbedtls_rsa_public、mbedtls_rsa_private、mbedtls_platform_zeroize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mbedtls_rsa_pkcs1_verify
// 地址：0x22900
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_rsa_pkcs1_verify
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  byte bVar2;
  size_t sVar3;
  size_t __size;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 0xa4) == 0) {
    __size = *(size_t *)(param_1 + 4);
    if ((param_4 == 1) && (*(int *)(param_1 + 0xa4) != 0)) {
      iVar1 = -0x4080;
    }
    else {
      uVar4 = param_2;
      uVar5 = param_3;
      __ptr = mbedtls_calloc(1,__size);
      if (__ptr == (void *)0x0) {
        iVar1 = -0x10;
      }
      else {
        __ptr_00 = mbedtls_calloc(1,__size);
        if (__ptr_00 == (void *)0x0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = FUN_0002129c(param_5,param_6,param_7,__size,__ptr_00,uVar4,uVar5);
          if (iVar1 == 0) {
            if (param_4 == 0) {
              iVar1 = mbedtls_rsa_public(param_1,param_8,__ptr);
            }
            else {
              iVar1 = mbedtls_rsa_private(param_1,param_2,param_3,param_8,__ptr);
            }
            if (iVar1 == 0) {
              bVar2 = 0;
              for (sVar3 = 0; __size != sVar3; sVar3 = sVar3 + 1) {
                bVar2 = bVar2 | *(byte *)((int)__ptr + sVar3) ^ *(byte *)((int)__ptr_00 + sVar3);
              }
              if (bVar2 != 0) {
                iVar1 = -0x4380;
              }
            }
          }
        }
        mbedtls_platform_zeroize(__ptr,__size);
        mbedtls_free(__ptr);
        if (__ptr_00 != (void *)0x0) {
          mbedtls_platform_zeroize(__ptr_00,__size);
          mbedtls_free(__ptr_00);
        }
      }
    }
    return iVar1;
  }
  if (*(int *)(param_1 + 0xa4) == 1) {
    iVar1 = mbedtls_rsa_rsassa_pss_verify_ext();
    return iVar1;
  }
  return -0x4100;
}
