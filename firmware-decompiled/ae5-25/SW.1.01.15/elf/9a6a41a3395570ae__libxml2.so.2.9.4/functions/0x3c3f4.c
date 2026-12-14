// 功能：实现 xmlParseSystemLiteral：解析输入并执行相应处理流程；调用 FUN_00037b98、xmlNextChar、FUN_00035ac8、xmlErrMemory、xmlCurrentChar，使用字符串 "SystemLiteral"，并访问全局量 LAB_0003c5a4，根据条件分支处理。
// 名称：xmlParseSystemLiteral
// 地址：0x3c3f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseSystemLiteral(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int local_2c [2];

  uVar6 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    pbVar9 = *(byte **)(iVar5 + 0x10);
    if (((int)pbVar9 - *(int *)(iVar5 + 0xc) < 0x1f5) ||
       (499 < *(int *)(iVar5 + 0x14) - (int)pbVar9)) {
      bVar1 = *pbVar9;
      goto joined_r0x0003c620;
    }
    FUN_00037b98();
  }
  bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
joined_r0x0003c620:
  uVar2 = (uint)bVar1;
  if (uVar2 == 0x22) {
    xmlNextChar(param_1);
  }
  else {
    if (uVar2 != 0x27) {
      FUN_00035ac8(param_1,0x2b);
      return 0;
    }
    xmlNextChar();
  }
  iVar5 = (*xmlMallocAtomic)(100);
  if (iVar5 == 0) {
    xmlErrMemory(param_1,0);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xac) = 0xd;
  iVar12 = 0;
  uVar3 = xmlCurrentChar(param_1,local_2c);
  iVar11 = 0;
  iVar13 = 100;
  do {
    do {
      if ((int)uVar3 < 0x100) {
        bVar15 = uVar3 - 9 < 2;
        bVar14 = bVar15 || (uVar3 == 0xd || 0x1f < (int)uVar3);
        if (!bVar15 && (uVar3 != 0xd && 0x1f >= (int)uVar3)) goto LAB_0003c5a4;
        if (uVar2 == uVar3) {
          *(undefined1 *)(iVar5 + iVar11) = 0;
          *(undefined4 *)(param_1 + 0xac) = uVar6;
          xmlNextChar(param_1);
          return iVar5;
        }
      }
      else {
        uVar8 = uVar3 - 0xe000;
        bVar15 = 0x1ffc < uVar8;
        bVar14 = uVar8 == 0x1ffd;
        if (0x1ffd < uVar8) {
          bVar15 = 0xd6fe < uVar3 - 0x100;
          bVar14 = uVar3 - 0x100 == 0xd6ff;
        }
        if ((bVar15 && !bVar14) && (bVar14 = false, 0xfffff < uVar3 - 0x10000)) {
LAB_0003c5a4:
          *(bool *)(iVar5 + iVar11) = bVar14;
          *(undefined4 *)(param_1 + 0xac) = uVar6;
          FUN_00035ac8(param_1,0x2c,0);
          return iVar5;
        }
      }
      iVar4 = iVar5;
      if (iVar13 <= iVar11 + 5) {
        if ((50000 < iVar13) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
          FUN_00035ac8(param_1,0x6e,"SystemLiteral");
          (*xmlFree)(iVar5);
          *(undefined4 *)(param_1 + 0xac) = uVar6;
          return 0;
        }
        iVar13 = iVar13 << 1;
        iVar4 = (*xmlRealloc)(iVar5,iVar13);
        if (iVar4 == 0) {
          (*xmlFree)(iVar5);
          xmlErrMemory(param_1,0);
          *(undefined4 *)(param_1 + 0xac) = uVar6;
          return 0;
        }
      }
      iVar12 = iVar12 + 1;
      if (0x32 < iVar12) {
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa)) {
          FUN_00037af0(param_1);
          iVar5 = *(int *)(param_1 + 0xac);
        }
        else {
          iVar5 = *(int *)(param_1 + 0xac);
        }
        if (iVar5 == -1) {
          (*xmlFree)(iVar4);
          return 0;
        }
        iVar12 = 0;
      }
      if (local_2c[0] == 1) {
        *(char *)(iVar4 + iVar11) = (char)uVar3;
        iVar11 = iVar11 + 1;
      }
      else {
        iVar5 = xmlCopyCharMultiByte(iVar4 + iVar11,uVar3);
        iVar11 = iVar11 + iVar5;
      }
      iVar5 = *(int *)(param_1 + 0x24);
      pcVar7 = *(char **)(iVar5 + 0x10);
      if (*pcVar7 == '\n') {
        *(undefined4 *)(iVar5 + 0x20) = 1;
        *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
      }
      *(char **)(iVar5 + 0x10) = pcVar7 + local_2c[0];
      if (pcVar7[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      uVar3 = xmlCurrentChar(param_1,local_2c);
      iVar5 = iVar4;
    } while (uVar3 != 0);
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar10 = *(int *)(param_1 + 0x24);
      iVar4 = *(int *)(iVar10 + 0x10);
      if (*(int *)(iVar10 + 0x14) - iVar4 < 0xfa) {
        FUN_00037af0(param_1);
        if (*(int *)(param_1 + 0x124) != 0) goto LAB_0003c56a;
        iVar10 = *(int *)(param_1 + 0x24);
        iVar4 = *(int *)(iVar10 + 0x10);
      }
      if ((500 < iVar4 - *(int *)(iVar10 + 0xc)) && (*(int *)(iVar10 + 0x14) - iVar4 < 500)) {
        FUN_00037b98(param_1);
      }
    }
LAB_0003c56a:
    uVar3 = xmlCurrentChar(param_1,local_2c);
  } while( true );
}
