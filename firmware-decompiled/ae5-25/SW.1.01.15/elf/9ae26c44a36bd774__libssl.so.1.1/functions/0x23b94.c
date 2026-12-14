// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，操作全局量 LAB_00023bce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023b94
// 地址：0x23b94
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b94(int *param_1)

{
  int *ptr;
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  uint uVar5;
  int iVar6;
  int iVar7;

  ptr = (int *)param_1[5];
  if ((ptr == (int *)0x0) || (iVar1 = *ptr, iVar1 == 0)) {
    return 0;
  }
  uVar5 = param_1[3] - ptr[3];
  if (uVar5 == 0) {
    if (ptr[4] << 0x1f < 0) {
      return 0;
    }
    if (ptr[4] << 0x1e < 0) {
      iVar7 = ptr[2];
      iVar6 = param_1[2] - iVar7;
      if (iVar6 == ptr[1]) {
        param_1[2] = iVar6;
        param_1[3] = param_1[3] - iVar7;
      }
      ptr[1] = 0;
      ptr[2] = 0;
      goto LAB_00023bce;
    }
  }
  iVar6 = ptr[2];
  if (iVar6 != 0) {
    iVar1 = param_1[1];
    if (iVar1 == 0) {
      iVar1 = *(int *)(*param_1 + 4);
    }
    puVar2 = (undefined1 *)(iVar1 + ptr[1] + iVar6 + -1);
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + -1;
      *puVar4 = (char)uVar5;
      uVar5 = uVar5 >> 8;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + -iVar6);
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = *ptr;
  }
LAB_00023bce:
  param_1[5] = iVar1;
  CRYPTO_free(ptr);
  return 1;
}
