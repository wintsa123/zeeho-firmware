// 功能：实现 xmlDictExists：处理相关业务逻辑；调用 strlen、FUN_000b5af8、FUN_000b5acc、FUN_000c3b0c、memcmp，操作全局量 LAB_000b647c，根据条件分支处理，包含循环遍历。
// 名称：xmlDictExists
// 地址：0xb6390
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlDictExists(int param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;

  if (param_2 == (char *)0x0 || param_1 == 0) {
    return (void *)0x0;
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  if (*(uint *)(param_1 + 0x1c) != 0 && *(uint *)(param_1 + 0x1c) <= param_3) {
    return (void *)0x0;
  }
  if (0x3fffffff < param_3) {
    return (void *)0x0;
  }
  iVar9 = *(int *)(param_1 + 8);
  if (iVar9 == 0x80) {
    uVar1 = FUN_000b5af8(param_2,param_3);
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = (uVar1 & 0x7f) * 0x14;
    piVar4 = (int *)(iVar2 + iVar3);
    iVar5 = piVar4[3];
  }
  else {
    if (param_3 == 0) {
      iVar3 = 0;
      uVar1 = param_3;
    }
    else {
      uVar1 = FUN_000b5acc(param_2,param_3,*(undefined4 *)(param_1 + 0x18));
      FUN_000c3b0c(uVar1,iVar9);
      iVar3 = extraout_r1 * 0x14;
    }
    iVar2 = *(int *)(param_1 + 4);
    piVar4 = (int *)(iVar2 + iVar3);
    iVar5 = piVar4[3];
  }
  if (iVar5 != 0) {
    piVar6 = *(int **)(iVar2 + iVar3);
    if (*(int **)(iVar2 + iVar3) == (int *)0x0) {
      piVar6 = piVar4;
    }
    else {
      while( true ) {
        if ((piVar4[4] == uVar1) && (piVar4[2] == param_3)) {
          pvVar8 = (void *)piVar4[1];
          iVar2 = memcmp(pvVar8,param_2,param_3);
          if (iVar2 == 0) {
            return pvVar8;
          }
        }
        if ((int *)*piVar6 == (int *)0x0) break;
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      }
    }
    if ((piVar6[4] == uVar1) && (piVar6[2] == param_3)) {
      pvVar8 = (void *)piVar6[1];
      iVar2 = memcmp(pvVar8,param_2,param_3);
      if (iVar2 == 0) {
        return pvVar8;
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return (void *)0x0;
  }
  if (iVar9 == 0x80) {
    iVar9 = *(int *)(iVar2 + 8);
    if (iVar9 != 0x80) {
      if (param_3 == 0) {
        iVar9 = 0;
        uVar1 = param_3;
      }
      else {
        uVar1 = FUN_000b5acc(param_2,param_3,*(undefined4 *)(iVar2 + 0x18));
        FUN_000c3b0c(uVar1,iVar9);
        iVar9 = extraout_r1_01 * 0x14;
      }
      goto LAB_000b647c;
    }
  }
  else {
    if (*(int *)(iVar2 + 8) != 0x80) {
      FUN_000c3b0c(uVar1);
      iVar9 = extraout_r1_00 * 0x14;
      goto LAB_000b647c;
    }
    uVar1 = FUN_000b5af8(param_2,param_3);
  }
  iVar9 = (uVar1 & 0x7f) * 0x14;
LAB_000b647c:
  piVar4 = (int *)(*(int *)(iVar2 + 4) + iVar9);
  if (piVar4[3] != 0) {
    piVar6 = *(int **)(*(int *)(iVar2 + 4) + iVar9);
    piVar7 = piVar4;
    if (piVar6 != (int *)0x0) {
      while( true ) {
        piVar4 = piVar6;
        if ((piVar7[4] == uVar1) && (piVar7[2] == param_3)) {
          pvVar8 = (void *)piVar7[1];
          iVar9 = memcmp(pvVar8,param_2,param_3);
          if (iVar9 == 0) {
            return pvVar8;
          }
          piVar6 = (int *)*piVar4;
        }
        else {
          piVar6 = (int *)*piVar4;
        }
        if (piVar6 == (int *)0x0) break;
        piVar7 = piVar4;
      }
    }
    if ((piVar4[4] == uVar1) && (piVar4[2] == param_3)) {
      pvVar8 = (void *)piVar4[1];
      iVar9 = memcmp(pvVar8,param_2,param_3);
      if (iVar9 != 0) {
        pvVar8 = (void *)0x0;
      }
      return pvVar8;
    }
  }
  return (void *)0x0;
}
