// 功能：实现 mbedtls_entropy_func：处理相关业务逻辑；调用 FUN_00022d02、mbedtls_sha512_finish_ret、mbedtls_sha512_free、mbedtls_sha512_init、mbedtls_sha512_starts_ret，操作全局量 LAB_00022ec8，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_entropy_func
// 地址：0x22e14
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_entropy_func(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_3 < 0x41) {
    iVar6 = 0x102;
    do {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
        iVar3 = -0x3c;
        goto LAB_00022ec8;
      }
      iVar3 = FUN_00022d02(param_1);
      if (iVar3 != 0) goto LAB_00022ec8;
      bVar4 = true;
      iVar3 = 0;
      iVar5 = param_1;
      while (iVar3 < *(int *)(param_1 + 0xe0)) {
        puVar1 = (uint *)(iVar5 + 0xec);
        puVar2 = (uint *)(iVar5 + 0xf0);
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x14;
        if (*puVar1 < *puVar2) {
          bVar4 = false;
        }
      }
    } while (!bVar4);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar6 = param_1 + 8;
    local_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    uStack_4c = uStack_5c;
    uStack_44 = uStack_5c;
    uStack_3c = uStack_5c;
    uStack_34 = uStack_5c;
    uStack_2c = uStack_5c;
    uStack_24 = uStack_5c;
    iVar3 = mbedtls_sha512_finish_ret(iVar6,&local_60);
    if (iVar3 == 0) {
      mbedtls_sha512_free(iVar6);
      mbedtls_sha512_init(iVar6);
      iVar3 = mbedtls_sha512_starts_ret(iVar6,0);
      if (((iVar3 == 0) && (iVar3 = mbedtls_sha512_update_ret(iVar6,&local_60,0x40), iVar3 == 0)) &&
         (iVar3 = mbedtls_sha512_ret(&local_60,0x40,&local_60,0), iVar3 == 0)) {
        iVar5 = *(int *)(param_1 + 0xe0);
        for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
          *(undefined4 *)(param_1 + 0xec + iVar6 * 0x14) = 0;
        }
        memcpy(param_2,&local_60,param_3);
      }
    }
LAB_00022ec8:
    mbedtls_platform_zeroize(&local_60,0x40);
  }
  else {
    iVar3 = -0x3c;
  }
  return iVar3;
}
