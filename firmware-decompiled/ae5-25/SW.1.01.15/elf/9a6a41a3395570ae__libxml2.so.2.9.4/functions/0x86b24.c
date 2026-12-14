// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN_000835dc、FUN_00086ab0、FUN_000833c8、FUN_000832d4，使用字符串 "xmlFAParseAtom: expecting \')\'"，并访问全局量 LAB_00086b44，根据条件分支处理。
// 名称：FUN_00086b24
// 地址：0x86b24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00086b24(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  int local_1c [2];

  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar2 = xmlStringCurrentChar(0,*(undefined4 *)(param_1 + 4),local_1c);
  if (iVar2 - 0x28U < 0x18) {
    if (-1 < (int)((0x80004fU >> (iVar2 - 0x28U & 0xff)) << 0x1f)) goto LAB_00086b44;
LAB_00086b5a:
    pbVar3 = *(byte **)(param_1 + 4);
    bVar1 = *pbVar3;
    if (((bVar1 == 0x7c) || (bVar1 == 0)) || (bVar1 == 0x29)) {
      return 0;
    }
    if (bVar1 == 0x28) {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      FUN_000835dc(param_1,*(undefined4 *)(param_1 + 0x18),0);
      uVar12 = *(undefined4 *)(param_1 + 0x18);
      FUN_000835dc(param_1,uVar12,0);
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar13 = *(undefined4 *)(param_1 + 0x18);
      FUN_00086ab0(param_1);
      if (**(char **)(param_1 + 4) == ')') {
        *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        FUN_000833c8(param_1,"xmlFAParseAtom: expecting \')\'");
      }
      iVar2 = FUN_000832d4(param_1,4);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        uVar8 = *(undefined4 *)(param_1 + 0x18);
        pcVar4 = *(char **)(param_1 + 4);
        *(undefined4 *)(iVar2 + 0x24) = uVar13;
        *(undefined4 *)(iVar2 + 0x28) = uVar12;
        *(undefined4 *)(iVar2 + 0x2c) = uVar8;
        *(undefined4 *)(param_1 + 0x14) = uVar10;
        goto LAB_00086bb4;
      }
      goto LAB_00086bea;
    }
    bVar14 = 0x2d < bVar1;
    if (bVar1 != 0x2e) {
      bVar14 = bVar1 != 0x5b;
    }
    if (bVar14 && (bVar1 != 0x2e && bVar1 != 0x5c)) {
      return 0;
    }
    if (bVar1 == 0x5b) {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      iVar2 = FUN_000832d4(param_1,3);
      *(int *)(param_1 + 0x1c) = iVar2;
      if (iVar2 == 0) goto LAB_00086bea;
      FUN_0008517c(param_1);
      if (**(char **)(param_1 + 4) == ']') {
        *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        FUN_000833c8(param_1,"xmlFAParseCharClass: \']\' expected");
      }
    }
    else {
      FUN_00084d84(param_1);
    }
    if (*(int *)(param_1 + 0x1c) == 0) goto LAB_00086bea;
    pcVar4 = *(char **)(param_1 + 4);
LAB_00086bb4:
    cVar6 = *pcVar4;
    if (cVar6 == '?' || cVar6 == '*') {
      iVar2 = *(int *)(param_1 + 0x1c);
      goto LAB_00086bda;
    }
  }
  else {
    if (iVar2 == 0x7c) goto LAB_00086b5a;
LAB_00086b44:
    if ((iVar2 == 0 || iVar2 - 0x5bU < 3) || (iVar2 < 1)) goto LAB_00086b5a;
    iVar2 = FUN_000832d4(param_1,2);
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      uVar10 = xmlStringCurrentChar(0,*(undefined4 *)(param_1 + 4),local_1c);
      iVar2 = *(int *)(param_1 + 4);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = uVar10;
      pcVar4 = (char *)(iVar2 + local_1c[0]);
      *(char **)(param_1 + 4) = pcVar4;
      goto LAB_00086bb4;
    }
LAB_00086bea:
    *(undefined4 *)(param_1 + 8) = 0x5aa;
    FUN_000833c8(param_1,"internal: no atom generated");
    pcVar4 = *(char **)(param_1 + 4);
    cVar6 = *pcVar4;
    if (cVar6 == '?' || cVar6 == '*') {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar2 == 0) goto LAB_00086be0;
LAB_00086bda:
      if (cVar6 == '?') {
        *(undefined4 *)(iVar2 + 8) = 3;
      }
      else {
        *(undefined4 *)(iVar2 + 8) = 4;
      }
      goto LAB_00086be0;
    }
  }
  if (cVar6 == '+') {
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8) = 5;
    }
LAB_00086be0:
    *(char **)(param_1 + 4) = pcVar4 + 1;
    return 1;
  }
  if (cVar6 != '{') {
    return 1;
  }
  pbVar3 = (byte *)(pcVar4 + 1);
  *(byte **)(param_1 + 4) = pbVar3;
  bVar1 = pcVar4[1];
  iVar2 = 0;
  while( true ) {
    uVar9 = bVar1 - 0x30;
    if (9 < (uVar9 & 0xff)) break;
    pbVar3 = pbVar3 + 1;
    *(byte **)(param_1 + 4) = pbVar3;
    iVar2 = iVar2 * 10 + uVar9;
    bVar1 = *pbVar3;
  }
  if (bVar1 == 0x2c) {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    if (pbVar3[1] == 0x7d) {
      iVar11 = 0x7fffffff;
      *(byte **)(param_1 + 4) = pbVar3 + 2;
      goto LAB_00086c7c;
    }
    uVar9 = pbVar3[1] - 0x30;
    if (9 < (uVar9 & 0xff)) {
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      FUN_000833c8(param_1,"Improper quantifier");
      goto LAB_00086c58;
    }
    iVar11 = 0;
    pbVar3 = pbVar3 + 1;
    do {
      pbVar5 = pbVar3;
      pbVar3 = pbVar5 + 1;
      *(byte **)(param_1 + 4) = pbVar3;
      iVar11 = iVar11 * 10 + uVar9;
      uVar9 = *pbVar3 - 0x30;
    } while ((uVar9 & 0xff) < 10);
    if (*pbVar3 != 0x7d) goto LAB_00086c68;
    *(byte **)(param_1 + 4) = pbVar5 + 2;
LAB_00086c78:
    if (iVar11 != 0) goto LAB_00086c7c;
  }
  else {
LAB_00086c58:
    if (**(char **)(param_1 + 4) != '}') {
      iVar11 = 0;
LAB_00086c68:
      *(undefined4 *)(param_1 + 8) = 0x5aa;
      FUN_000833c8(param_1,"Unterminated quantifier");
      goto LAB_00086c78;
    }
    *(char **)(param_1 + 4) = *(char **)(param_1 + 4) + 1;
  }
  iVar11 = iVar2;
LAB_00086c7c:
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    return 1;
  }
  *(int *)(iVar7 + 0xc) = iVar2;
  *(int *)(iVar7 + 0x10) = iVar11;
  *(undefined4 *)(iVar7 + 8) = 8;
  return 1;
}
