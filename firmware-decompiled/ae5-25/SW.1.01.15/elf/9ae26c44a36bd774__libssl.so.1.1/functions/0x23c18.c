// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，操作全局量 LAB_00023c56，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023c18
// 地址：0x23c18
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023c18(int *param_1)

{
  int *ptr;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  uint uVar6;
  int iVar7;

  ptr = (int *)param_1[5];
  if ((ptr == (int *)0x0) || (*ptr != 0)) {
    return 0;
  }
  uVar6 = param_1[3] - ptr[3];
  iVar2 = 0;
  if (uVar6 == 0) {
    if (ptr[4] << 0x1f < 0) {
      return 0;
    }
    if (ptr[4] << 0x1e < 0) {
      iVar7 = ptr[2];
      iVar1 = param_1[2] - iVar7;
      if (iVar1 == ptr[1]) {
        param_1[2] = iVar1;
        param_1[3] = param_1[3] - iVar7;
      }
      ptr[1] = 0;
      ptr[2] = 0;
      goto LAB_00023c56;
    }
  }
  iVar1 = ptr[2];
  if (iVar1 != 0) {
    iVar2 = param_1[1];
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param_1 + 4);
    }
    puVar3 = (undefined1 *)(iVar2 + ptr[1] + iVar1 + -1);
    puVar5 = puVar3;
    do {
      puVar4 = puVar5 + -1;
      *puVar5 = (char)uVar6;
      uVar6 = uVar6 >> 8;
      puVar5 = puVar4;
    } while (puVar4 != puVar3 + -iVar1);
    if (uVar6 != 0) {
      return 0;
    }
    iVar2 = *ptr;
  }
LAB_00023c56:
  param_1[5] = iVar2;
  CRYPTO_free(ptr);
  CRYPTO_free((void *)param_1[5]);
  param_1[5] = 0;
  return 1;
}
