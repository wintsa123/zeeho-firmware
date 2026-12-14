// 功能：实现 OPENSSL_LH_insert：设置、写入或发送数据；调用 FUN_00171260、CRYPTO_realloc、memset、FUN_001714bc、FUN_00114ef8，使用字符串 "crypto/lhash/lhash.c"，并访问全局量 LAB_001151d4，根据条件分支处理。
// 名称：OPENSSL_LH_insert
// 地址：0x1150d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_insert(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 local_24;

  iVar5 = param_1[3];
  param_1[0x17] = 0;
  uVar1 = FUN_00171260(param_1[9] << 8,iVar5);
  if ((uint)param_1[7] <= uVar1) {
    iVar11 = param_1[5];
    uVar1 = param_1[6];
    iVar12 = param_1[4];
    if (iVar11 + 1U < uVar1) {
      param_1[5] = iVar11 + 1U;
    }
    else {
      pvVar4 = CRYPTO_realloc((void *)*param_1,iVar12 << 3,"crypto/lhash/lhash.c",0xe1);
      if (pvVar4 == (void *)0x0) goto LAB_001151d4;
      *param_1 = (int)pvVar4;
      memset((void *)((int)pvVar4 + iVar12 * 4),0,iVar12 << 2);
      iVar5 = param_1[3];
      param_1[6] = iVar12;
      param_1[5] = 0;
      param_1[4] = iVar12 << 1;
      param_1[0xb] = param_1[0xb] + 1;
    }
    iVar6 = *param_1;
    iVar9 = uVar1 + iVar11;
    param_1[3] = iVar5 + 1;
    param_1[10] = param_1[10] + 1;
    *(undefined4 *)(iVar6 + iVar9 * 4) = 0;
    piVar10 = (int *)(iVar6 + iVar9 * 4);
    piVar7 = (int *)(iVar6 + iVar11 * 4);
    iVar5 = *(int *)(iVar6 + iVar11 * 4);
    while (iVar5 != 0) {
      while (FUN_001714bc(*(undefined4 *)(iVar5 + 8),iVar12), iVar11 == extraout_r1) {
        piVar7 = (int *)(iVar5 + 4);
        iVar5 = *(int *)(iVar5 + 4);
        if (iVar5 == 0) goto LAB_00115142;
      }
      *piVar7 = *(int *)(iVar5 + 4);
      *(int *)(iVar5 + 4) = *piVar10;
      *piVar10 = iVar5;
      iVar5 = *piVar7;
    }
  }
LAB_00115142:
  puVar2 = (undefined4 *)FUN_00114ef8(param_1,param_2,&local_24);
  puVar8 = (undefined4 *)*puVar2;
  if (puVar8 != (undefined4 *)0x0) {
    iVar5 = param_1[0x11];
    uVar3 = *puVar8;
    *puVar8 = param_2;
    param_1[0x11] = iVar5 + 1;
    return uVar3;
  }
  puVar8 = CRYPTO_malloc(0xc,"crypto/lhash/lhash.c",0x6d);
  if (puVar8 != (undefined4 *)0x0) {
    iVar5 = param_1[0x10];
    *puVar8 = param_2;
    puVar8[1] = 0;
    puVar8[2] = local_24;
    iVar11 = param_1[9];
    *puVar2 = puVar8;
    param_1[0x10] = iVar5 + 1;
    param_1[9] = iVar11 + 1;
    return 0;
  }
LAB_001151d4:
  param_1[0x17] = param_1[0x17] + 1;
  return 0;
}
