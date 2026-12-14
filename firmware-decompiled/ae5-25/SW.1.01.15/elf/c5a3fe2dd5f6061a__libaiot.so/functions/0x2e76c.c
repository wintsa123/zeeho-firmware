// 功能：实现 mbedtls_aes_setkey_dec：处理相关业务逻辑；调用 mbedtls_aes_init、mbedtls_aes_setkey_enc、mbedtls_aes_free，操作全局量 DAT_000539a0、DAT_000537a0，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_aes_setkey_dec
// 地址：0x2e76c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_aes_setkey_dec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int local_140;
  int local_13c;

  mbedtls_aes_init(&local_140);
  param_1[1] = (int)(param_1 + 2);
  iVar1 = mbedtls_aes_setkey_enc(&local_140,param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = local_13c + local_140 * 0x10;
    *param_1 = local_140;
    iVar3 = iVar2 + -0x10;
    param_1[2] = *(int *)(local_13c + local_140 * 0x10);
    param_1[3] = *(int *)(iVar2 + 4);
    param_1[4] = *(int *)(iVar2 + 8);
    param_1[5] = *(int *)(iVar2 + 0xc);
    puVar4 = (uint *)(param_1 + 10);
    iVar7 = iVar3;
    for (iVar2 = local_140 + -1; 0 < iVar2; iVar2 = iVar2 + -1) {
      puVar8 = (uint *)(iVar7 + -4);
      puVar9 = puVar4 + -4;
      do {
        puVar8 = puVar8 + 1;
        uVar6 = *puVar8;
        puVar10 = puVar9 + 1;
        *puVar9 = (&DAT_000539a0)[(byte)(&DAT_000537a0)[uVar6 & 0xff]] ^
                  (&DAT_000545a0)[(byte)(&DAT_000537a0)[uVar6 >> 0x18]] ^
                  (&DAT_00053da0)[(byte)(&DAT_000537a0)[(uVar6 & 0xffff) >> 8]] ^
                  (&DAT_000541a0)[(byte)(&DAT_000537a0)[(uVar6 & 0xffffff) >> 0x10]];
        puVar9 = puVar10;
      } while (puVar10 != puVar4);
      iVar7 = iVar7 + -0x10;
      puVar4 = puVar4 + 4;
    }
    iVar2 = local_140 * 0x10 + -0x10;
    if (local_140 < 1) {
      iVar2 = 0;
    }
    iVar7 = (local_140 + -1) * -0x10;
    if (local_140 < 1) {
      iVar7 = 0;
    }
    iVar5 = iVar3 + iVar7;
    *(undefined4 *)((int)param_1 + iVar2 + 0x18) = *(undefined4 *)(iVar3 + iVar7);
    *(undefined4 *)((int)param_1 + iVar2 + 0x1c) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)((int)param_1 + iVar2 + 0x20) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)((int)param_1 + iVar2 + 0x24) = *(undefined4 *)(iVar5 + 0xc);
  }
  mbedtls_aes_free(&local_140);
  return iVar1;
}
