// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN_0005c7cc、FUN_0005ae40、FUN_0005b4b8、FUN_0005b130，使用字符串 "PI is not started correctly"，并访问全局量 LAB_0005d0e2，根据条件分支处理。
// 名称：FUN_0005cfb4
// 地址：0x5cfb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005cfb4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_2c [2];

  if (param_1[0x2c] != 0) {
    return;
  }
  iVar1 = param_1[9];
  pcVar6 = *(char **)(iVar1 + 0x10);
  if (*pcVar6 != '<') {
    return;
  }
  if (pcVar6[1] != '?') {
    return;
  }
  pcVar6 = pcVar6 + 2;
  iVar4 = *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(iVar1 + 0x20);
  param_1[0x32] = param_1[0x32] + 2;
  iVar9 = param_1[0x2b];
  param_1[0x2b] = 2;
  *(char **)(iVar1 + 0x10) = pcVar6;
  *(int *)(iVar1 + 0x20) = iVar3 + 2;
  if ((500 < (int)pcVar6 - iVar4) && (*(int *)(iVar1 + 0x14) - (int)pcVar6 < 500)) {
    xmlParserInputShrink();
  }
  iVar1 = FUN_0005c7cc(param_1);
  if (iVar1 == 0) {
    FUN_0005ae40(param_1,0x2e,"PI is not started correctly",0,0);
  }
  else {
    if (param_1[0x2c] == 0) {
      iVar3 = param_1[9];
      pcVar6 = *(char **)(iVar3 + 0x10);
      if (*pcVar6 == '>') {
        iVar10 = *param_1;
        iVar4 = *(int *)(iVar3 + 0x20);
        param_1[0x32] = param_1[0x32] + 1;
        *(char **)(iVar3 + 0x10) = pcVar6 + 1;
        *(int *)(iVar3 + 0x20) = iVar4 + 1;
        if (((iVar10 != 0) && (param_1[0x35] == 0)) &&
           (pcVar8 = *(code **)(iVar10 + 0x4c), pcVar8 != (code *)0x0)) {
          (*pcVar8)(param_1[1],iVar1);
        }
        goto LAB_0005d0e2;
      }
    }
    iVar3 = (*xmlMallocAtomic)(100);
    if (iVar3 == 0) {
      FUN_0005b4b8(param_1,0);
      param_1[0x2b] = iVar9;
      return;
    }
    uVar7 = (uint)(byte)(**(char **)(param_1[9] + 0x10) - 9);
    if ((0x17 < uVar7) || (-1 < (int)((0x800013U >> uVar7) << 0x1f))) {
      FUN_0005ae40(param_1,0x41,"ParsePI: PI %s space expected\n",iVar1,0);
    }
    FUN_0005b130(param_1);
    if (param_1[0x2b] == -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_1[0x2c];
      if (iVar4 == 0) {
        iVar4 = FUN_0005c250(param_1,local_2c);
      }
      else {
        local_2c[0] = 0;
      }
    }
    iVar10 = 0;
    iVar12 = 100;
    iVar11 = 0;
LAB_0005d09c:
    if (iVar4 < 0x100) goto LAB_0005d1e8;
LAB_0005d0a2:
    uVar7 = iVar4 - 0xe000;
    bVar14 = 0x1ffc < uVar7;
    bVar13 = uVar7 == 0x1ffd;
    if (0x1ffd < uVar7) {
      bVar14 = 0xd6fe < iVar4 - 0x100U;
      bVar13 = iVar4 - 0x100U == 0xd6ff;
    }
    iVar2 = iVar3;
    if ((!bVar14 || bVar13) || (iVar4 - 0x10000U < 0x100000)) {
      do {
        iVar3 = iVar2;
        if (iVar12 <= iVar11 + 5) {
          iVar12 = iVar12 << 1;
          iVar3 = (*xmlRealloc)(iVar2,iVar12);
          if (iVar3 == 0) {
            FUN_0005b4b8(param_1,0);
            goto LAB_0005d0d8;
          }
        }
        iVar10 = iVar10 + 1;
        if (0x32 < iVar10) {
          if (param_1[0x49] == 0) {
            iVar2 = param_1[9];
            iVar10 = 0;
            if (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa) {
              xmlParserInputGrow(iVar2,0xfa);
            }
          }
          else {
            iVar10 = 0;
          }
        }
        if (local_2c[0] == 1) {
          *(char *)(iVar3 + iVar11) = (char)iVar4;
          iVar11 = iVar11 + 1;
        }
        else {
          iVar4 = xmlCopyChar(local_2c[0],iVar3 + iVar11);
          iVar11 = iVar11 + iVar4;
        }
        iVar4 = param_1[9];
        pcVar6 = *(char **)(iVar4 + 0x10);
        if (*pcVar6 == '\n') {
          *(undefined4 *)(iVar4 + 0x20) = 1;
          *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
        }
        param_1[0x2c] = 0;
        pcVar6 = pcVar6 + local_2c[0];
        iVar5 = param_1[0x32];
        iVar2 = param_1[0x2b];
        *(char **)(iVar4 + 0x10) = pcVar6;
        param_1[0x32] = iVar5 + 1;
        if (iVar2 != -1) {
          iVar4 = FUN_0005c250(param_1,local_2c);
          if (iVar4 != 0) goto LAB_0005d09c;
          iVar4 = param_1[9];
          pcVar6 = *(char **)(iVar4 + 0x10);
        }
        if ((500 < (int)pcVar6 - *(int *)(iVar4 + 0xc)) &&
           (*(int *)(iVar4 + 0x14) - (int)pcVar6 < 500)) {
          xmlParserInputShrink();
        }
        if ((param_1[0x49] == 0) &&
           (iVar4 = param_1[9], *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < 0xfa)) {
          xmlParserInputGrow(iVar4,0xfa);
        }
        if (param_1[0x2b] == -1) {
LAB_0005d28e:
          *(undefined1 *)(iVar3 + iVar11) = 0;
          goto LAB_0005d0c6;
        }
        iVar4 = param_1[0x2c];
        if (iVar4 != 0) {
          local_2c[0] = 0;
          goto LAB_0005d09c;
        }
        iVar4 = FUN_0005c250(param_1,local_2c);
        if (0xff < iVar4) goto LAB_0005d0a2;
LAB_0005d1e8:
        if (1 < iVar4 - 9U && (iVar4 != 0xd && iVar4 < 0x20)) goto LAB_0005d28e;
        iVar2 = iVar3;
        if (iVar4 == 0x3e) {
          *(undefined1 *)(iVar3 + iVar11) = 0;
          iVar11 = param_1[9];
          iVar12 = *param_1;
          iVar4 = *(int *)(iVar11 + 0x10);
          iVar10 = *(int *)(iVar11 + 0x20);
          param_1[0x32] = param_1[0x32] + 1;
          *(int *)(iVar11 + 0x10) = iVar4 + 1;
          *(int *)(iVar11 + 0x20) = iVar10 + 1;
          if (((iVar12 != 0) && (param_1[0x35] == 0)) &&
             (pcVar8 = *(code **)(iVar12 + 0x4c), pcVar8 != (code *)0x0)) {
            (*pcVar8)(param_1[1],iVar1,iVar3);
          }
          goto LAB_0005d0d8;
        }
      } while( true );
    }
    *(undefined1 *)(iVar3 + iVar11) = 0;
LAB_0005d0c6:
    FUN_0005ae40(param_1,0x2f,"ParsePI: PI %s never end ...\n",iVar1,0);
    iVar2 = iVar3;
LAB_0005d0d8:
    (*xmlFree)(iVar2);
  }
LAB_0005d0e2:
  param_1[0x2b] = iVar9;
  return;
}
