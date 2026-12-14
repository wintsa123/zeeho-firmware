// 功能：实现 fusion_hash_replace：处理相关业务逻辑；调用 FUN_00016f9c、strcmp、fusion_shcalloc、direct_calloc、fusion_shfree，操作全局量 LAB_0001637c、LAB_0001640a，根据条件分支处理，包含循环遍历。
// 名称：fusion_hash_replace
// 地址：0x16344
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_hash_replace(int param_1,char *param_2,undefined4 param_3,undefined4 *param_4,
                   undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int extraout_r1_00;
  char *pcVar4;
  int iVar5;
  int *piVar6;

  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 1) {
    iVar2 = (int)*param_2;
    if (iVar2 != 0) {
      pcVar4 = param_2 + 1;
      cVar1 = param_2[1];
      while (cVar1 != 0) {
        iVar2 = iVar2 * 0x1f + (int)cVar1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
    }
    FUN_00016f9c(iVar2,*(undefined4 *)(param_1 + 0x10));
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
    for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
      iVar2 = strcmp((char *)*puVar3,param_2);
      if (iVar2 == 0) goto LAB_0001637c;
      piVar6 = puVar3 + 2;
    }
  }
  else {
    FUN_00016f9c(param_2,*(undefined4 *)(param_1 + 0x10));
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
    for (puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
        puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[2]) {
      if (param_2 == (char *)*puVar3) goto LAB_0001637c;
      piVar6 = puVar3 + 2;
    }
  }
LAB_0001640a:
  if (*(char *)(param_1 + 4) == '\0') {
    puVar3 = (undefined4 *)fusion_shcalloc(*(undefined4 *)(param_1 + 0x1c),1,0xc);
    *piVar6 = (int)puVar3;
  }
  else {
    puVar3 = (undefined4 *)direct_calloc(1,0xc);
    *piVar6 = (int)puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    if (*(char *)(param_1 + 4) == '\0') {
      return 0x192fa3b3;
    }
    return 0x192fa3b2;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
LAB_0001639e:
  *puVar3 = param_2;
  *(undefined4 *)(*piVar6 + 4) = param_3;
  return 0;
LAB_0001637c:
  puVar3 = (undefined4 *)*piVar6;
  if (puVar3 != (undefined4 *)0x0) {
    if (param_4 == (undefined4 *)0x0) {
      if ((iVar5 != 2) && (*(char *)(param_1 + 0x20) != '\0')) {
        if (*(char *)(param_1 + 4) == '\0') {
          fusion_shfree(*(undefined4 *)(param_1 + 0x1c),*puVar3);
          puVar3 = (undefined4 *)*piVar6;
        }
        else {
          direct_free(*puVar3);
          puVar3 = (undefined4 *)*piVar6;
        }
      }
    }
    else {
      *param_4 = *puVar3;
      puVar3 = (undefined4 *)*piVar6;
    }
    if (param_5 == (undefined4 *)0x0) {
      if ((*(int *)(param_1 + 0xc) != 2) && (*(char *)(param_1 + 0x21) != '\0')) {
        if (*(char *)(param_1 + 4) == '\0') {
          fusion_shfree(*(undefined4 *)(param_1 + 0x1c),puVar3[1]);
          puVar3 = (undefined4 *)*piVar6;
        }
        else {
          direct_free(puVar3[1]);
          puVar3 = (undefined4 *)*piVar6;
        }
      }
    }
    else {
      *param_5 = puVar3[1];
      puVar3 = (undefined4 *)*piVar6;
    }
    goto LAB_0001639e;
  }
  goto LAB_0001640a;
}
