// 功能：实现 xmlDictLookup：查询、读取或获取所需数据；调用 strlen、FUN_0009a2ee、FUN_0009a412、FUN_000a638c、memcmp，操作全局量 LAB_0009a912、LAB_0009a8fa，根据条件分支处理，包含循环遍历。
// 名称：xmlDictLookup
// 地址：0x9a864
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlDictLookup(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  uint uVar9;
  int iVar10;

  if (param_1 == 0) {
    return (void *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return (void *)0x0;
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 == 0x80) {
    iVar1 = FUN_0009a2ee();
  }
  else {
    iVar1 = FUN_0009a412(param_2,param_3);
  }
  FUN_000a638c(iVar1,iVar10);
  puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + extraout_r1 * 0x14);
  if (puVar7[3] == 0) {
    puVar7 = (undefined4 *)0x0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    while( true ) {
      puVar4 = (undefined4 *)*puVar7;
      if (puVar4 == (undefined4 *)0x0) break;
      if ((iVar1 == puVar7[4]) && (puVar7[2] == param_3)) {
        pvVar8 = (void *)puVar7[1];
        iVar2 = memcmp(pvVar8,param_2,param_3);
        if (iVar2 == 0) {
          return pvVar8;
        }
      }
      uVar9 = uVar9 + 1;
      puVar7 = puVar4;
    }
    if ((iVar1 == puVar7[4]) && (puVar7[2] == param_3)) {
      pvVar8 = (void *)puVar7[1];
      iVar2 = memcmp(pvVar8,param_2,param_3);
      if (iVar2 == 0) {
        return pvVar8;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) goto LAB_0009a912;
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar10 == 0x80) {
    if (iVar5 == 0x80) goto LAB_0009a8fa;
    iVar10 = FUN_0009a412(param_2,param_3);
  }
  else if (iVar5 == 0x80) {
    iVar10 = FUN_0009a2ee(param_2,param_3);
  }
  else {
LAB_0009a8fa:
    iVar10 = iVar1;
  }
  FUN_000a638c(iVar10,iVar5);
  piVar3 = (int *)(extraout_r1_00 * 0x14 + *(int *)(iVar2 + 4));
  if (piVar3[3] != 0) {
    while( true ) {
      piVar6 = (int *)*piVar3;
      if (piVar6 == (int *)0x0) break;
      if ((iVar10 == piVar3[4]) && (piVar3[2] == param_3)) {
        pvVar8 = (void *)piVar3[1];
        iVar2 = memcmp(pvVar8,param_2,param_3);
        if (iVar2 == 0) {
          return pvVar8;
        }
      }
      uVar9 = uVar9 + 1;
      piVar3 = piVar6;
    }
    if ((iVar10 == piVar3[4]) && (piVar3[2] == param_3)) {
      pvVar8 = (void *)piVar3[1];
      iVar10 = memcmp(pvVar8,param_2,param_3);
      if (iVar10 == 0) {
        return pvVar8;
      }
    }
  }
LAB_0009a912:
  pvVar8 = (void *)FUN_0009a624(param_1 + 0x10,param_2,param_3);
  if (pvVar8 != (void *)0x0) {
    if (puVar7 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + extraout_r1 * 0x14);
    }
    else {
      puVar4 = (undefined4 *)(*xmlMalloc)(0x14);
      if (puVar4 == (undefined4 *)0x0) {
        return (void *)0x0;
      }
    }
    puVar4[1] = pvVar8;
    puVar4[2] = param_3;
    *puVar4 = 0;
    puVar4[3] = 1;
    puVar4[4] = iVar1;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = puVar4;
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (uVar9 < 4) {
      return pvVar8;
    }
    if (0xaaa < *(int *)(param_1 + 8)) {
      return pvVar8;
    }
    iVar10 = FUN_0009a440(param_1,*(int *)(param_1 + 8) * 6);
    if (iVar10 == 0) {
      return pvVar8;
    }
  }
  return (void *)0x0;
}
