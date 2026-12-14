// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN_00070224、FUN_00072e36、FUN_00070054、FUN_0006ff7c，使用字符串 "xmlFAParseAtom: expecting \')\'"，并访问全局量 LAB_00072f10，根据条件分支处理。
// 名称：FUN_00072e80
// 地址：0x72e80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00072e80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_1c;
  undefined4 uStack_18;

  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = xmlStringCurrentChar(0,*(undefined4 *)(param_1 + 4),&local_1c,param_4,param_1);
  if (iVar2 - 0x28U < 0x18) {
    if (-1 < (int)((0x80004fU >> (iVar2 - 0x28U & 0xff)) << 0x1f)) goto LAB_00072f10;
LAB_00072e9e:
    pbVar5 = *(byte **)(param_1 + 4);
    uVar4 = (uint)*pbVar5;
    if (((uVar4 == 0x7c) || (uVar4 == 0)) || (uVar4 == 0x29)) {
      return 0;
    }
    if (uVar4 == 0x28) {
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      FUN_00070224(param_1,*(undefined4 *)(param_1 + 0x18),0);
      uVar8 = *(undefined4 *)(param_1 + 0x18);
      FUN_00070224(param_1,uVar8,0);
      uVar9 = *(undefined4 *)(param_1 + 0x14);
      uVar10 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_00072e36(param_1);
      if (**(char **)(param_1 + 4) == ')') {
        *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        FUN_00070054(param_1,"xmlFAParseAtom: expecting \')\'");
      }
      iVar2 = FUN_0006ff7c(param_1,4);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(iVar2 + 0x24) = uVar10;
        *(undefined4 *)(iVar2 + 0x28) = uVar8;
        *(undefined4 *)(iVar2 + 0x2c) = uVar6;
        *(undefined4 *)(param_1 + 0x14) = uVar9;
        goto LAB_00072f42;
      }
    }
    else {
      if (uVar4 - 0x5b < 2) {
        if (uVar4 != 0x5b) goto LAB_00072f84;
        *(byte **)(param_1 + 4) = pbVar5 + 1;
        iVar2 = FUN_0006ff7c(param_1,3);
        *(int *)(param_1 + 0x1c) = iVar2;
        if (iVar2 == 0) goto LAB_00072fb8;
        FUN_00071a40(param_1);
        if (**(char **)(param_1 + 4) == ']') {
          *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 8) = 0x5aa;
          FUN_00070054(param_1,"xmlFAParseCharClass: \']\' expected");
        }
      }
      else {
        if (uVar4 != 0x2e) {
          return 0;
        }
LAB_00072f84:
        FUN_000716b0(param_1);
      }
      if (*(int *)(param_1 + 0x1c) != 0) goto LAB_00072f42;
    }
LAB_00072fb8:
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"internal: no atom generated");
  }
  else {
    if (iVar2 == 0x7c) goto LAB_00072e9e;
LAB_00072f10:
    if (((iVar2 - 0x5bU < 3) || (iVar2 == 0)) || (iVar2 < 1)) goto LAB_00072e9e;
    iVar2 = FUN_0006ff7c(param_1,2);
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 == 0) goto LAB_00072fb8;
    uVar8 = xmlStringCurrentChar(0,*(undefined4 *)(param_1 + 4),&local_1c);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = uVar8;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_1c;
  }
LAB_00072f42:
  pbVar5 = *(byte **)(param_1 + 4);
  uVar4 = (uint)*pbVar5;
  if ((uVar4 == 0x3f) || (uVar4 - 0x2a < 2)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (uVar4 == 0x3f) {
        uVar8 = 3;
      }
      else if (uVar4 == 0x2a) {
        uVar8 = 4;
      }
      else {
        if (uVar4 != 0x2b) goto LAB_00072f5e;
        uVar8 = 5;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = uVar8;
    }
LAB_00072f5e:
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    return 1;
  }
  if (uVar4 != 0x7b) {
    return 1;
  }
  puVar1 = (undefined4 *)(param_1 + 4);
  *puVar1 = pbVar5 + 1;
  uVar4 = FUN_00070fcc(puVar1);
  pcVar7 = *(char **)(param_1 + 4);
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  if (*pcVar7 == ',') {
    *(char **)(param_1 + 4) = pcVar7 + 1;
    if (pcVar7[1] == '}') {
      uVar3 = 0x7fffffff;
      goto LAB_00073036;
    }
    uVar3 = FUN_00070fcc(puVar1);
    if (-1 < (int)uVar3) goto LAB_00073036;
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"Improper quantifier");
  }
  uVar3 = 0;
LAB_00073036:
  if (**(char **)(param_1 + 4) == '}') {
    *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_00070054(param_1,"Unterminated quantifier");
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if (uVar3 == 0) {
    uVar3 = uVar4;
  }
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x10) = uVar3;
    *(undefined4 *)(iVar2 + 8) = 8;
    *(uint *)(iVar2 + 0xc) = uVar4;
  }
  return 1;
}
