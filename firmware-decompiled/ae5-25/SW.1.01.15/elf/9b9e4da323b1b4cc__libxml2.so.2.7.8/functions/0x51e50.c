// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlParserInputShrink、FUN_00051480、FUN_00050c10、xmlNextChar、xmlCopyChar，使用字符串 "Comment not terminated <!--%.50s "，并访问全局量 LAB_00051f8e，根据条件分支处理。
// 名称：FUN_00051e50
// 地址：0x51e50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00051e50(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_44;
  int local_34;
  int local_30;
  int local_2c [2];

  if (param_1[0x2c] != 0) {
    return;
  }
  iVar1 = param_1[9];
  pcVar7 = *(char **)(iVar1 + 0x10);
  if (*pcVar7 != '<') {
    return;
  }
  if (pcVar7[1] != '!') {
    return;
  }
  if (pcVar7[2] != '-') {
    return;
  }
  if (pcVar7[3] != '-') {
    return;
  }
  iVar6 = param_1[0x2b];
  param_1[0x2b] = 5;
  if ((500 < (int)pcVar7 - *(int *)(iVar1 + 0xc)) && (*(int *)(iVar1 + 0x14) - (int)pcVar7 < 500)) {
    xmlParserInputShrink();
  }
  param_1[0x32] = param_1[0x32] + 4;
  iVar1 = param_1[9];
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 4;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 4;
  iVar1 = (*xmlMallocAtomic)(100);
  if (iVar1 != 0) {
    iVar2 = FUN_00051480(param_1,&local_34);
    iVar8 = param_1[9];
    iVar10 = 0;
    iVar11 = 100;
    pcVar7 = *(char **)(iVar8 + 0x10);
    if (*pcVar7 == '\n') {
      *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      iVar3 = 1;
    }
    else {
      iVar3 = *(int *)(iVar8 + 0x20) + 1;
    }
    *(int *)(iVar8 + 0x20) = iVar3;
    param_1[0x2c] = 0;
    *(char **)(iVar8 + 0x10) = pcVar7 + local_34;
    param_1[0x32] = param_1[0x32] + 1;
    local_44 = FUN_00051480(param_1,&local_30);
    iVar8 = param_1[9];
    pcVar7 = *(char **)(iVar8 + 0x10);
    if (*pcVar7 == '\n') {
      *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 1;
      iVar3 = 1;
    }
    else {
      iVar3 = *(int *)(iVar8 + 0x20) + 1;
    }
    *(int *)(iVar8 + 0x20) = iVar3;
    param_1[0x2c] = 0;
    *(char **)(iVar8 + 0x10) = pcVar7 + local_30;
    param_1[0x32] = param_1[0x32] + 1;
    iVar8 = FUN_00051480(param_1,local_2c);
    do {
      iVar3 = iVar8;
      if (iVar3 < 0x100) {
        if (((1 < iVar3 - 9U) && (iVar3 != 0xd)) &&
           ((iVar3 < 0x20 || (((iVar3 == 0x3e && (local_44 == 0x2d)) && (iVar2 == 0x2d))))))
        goto LAB_00051f8e;
      }
      else if (((0xd6ff < iVar3 - 0x100U) && (0x1ffd < iVar3 - 0xe000U)) &&
              (0xfffff < iVar3 - 0x10000U)) {
LAB_00051f8e:
        *(undefined1 *)(iVar1 + iVar10) = 0;
        bVar12 = false;
        if (iVar3 < 0x100) {
          if ((1 < iVar3 - 9U) && (iVar3 != 0xd)) {
            if (iVar3 < 0x20) {
              bVar12 = true;
            }
            else {
              bVar12 = false;
            }
          }
        }
        else if ((0xd6ff < iVar3 - 0x100U) && (0x1ffd < iVar3 - 0xe000U)) {
          bVar12 = 0xfffff < iVar3 - 0x10000U;
        }
        if (bVar12) {
          FUN_00050c10(param_1,0x2d,"Comment not terminated \n<!--%.50s\n",iVar1,0);
        }
        else {
          xmlNextChar(param_1);
          if (((*param_1 != 0) && (pcVar9 = *(code **)(*param_1 + 0x50), pcVar9 != (code *)0x0)) &&
             (param_1[0x35] == 0)) {
            (*pcVar9)(param_1[1],iVar1);
          }
        }
        (*xmlFree)(iVar1);
        goto LAB_00051eda;
      }
      iVar4 = iVar1;
      if (iVar11 <= iVar10 + 5) {
        iVar11 = iVar11 << 1;
        iVar4 = (*xmlRealloc)(iVar1,iVar11);
        if (iVar4 == 0) goto code_r0x000520b8;
      }
      puVar5 = (undefined1 *)(iVar4 + iVar10);
      if (local_34 == 1) {
        iVar10 = iVar10 + 1;
        *puVar5 = (char)iVar2;
      }
      else {
        iVar1 = xmlCopyChar();
        iVar10 = iVar10 + iVar1;
      }
      local_34 = local_30;
      iVar1 = param_1[9];
      local_30 = local_2c[0];
      pcVar7 = *(char **)(iVar1 + 0x10);
      if (*pcVar7 == '\n') {
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        iVar2 = 1;
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x20) + 1;
      }
      *(int *)(iVar1 + 0x20) = iVar2;
      param_1[0x2c] = 0;
      *(char **)(iVar1 + 0x10) = pcVar7 + local_2c[0];
      param_1[0x32] = param_1[0x32] + 1;
      iVar8 = FUN_00051480(param_1,local_2c);
      if (iVar8 == 0) {
        iVar1 = param_1[9];
        if ((500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) &&
           (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
          xmlParserInputShrink();
        }
        if ((param_1[0x49] == 0) &&
           (iVar1 = param_1[9], *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
          xmlParserInputGrow(iVar1,0xfa);
        }
        iVar8 = FUN_00051480(param_1,local_2c);
      }
      iVar2 = local_44;
      iVar1 = iVar4;
      local_44 = iVar3;
    } while( true );
  }
  pcVar7 = "buffer allocation failed\n";
LAB_00051ed4:
  FUN_00050ea4(param_1,pcVar7);
LAB_00051eda:
  param_1[0x2b] = iVar6;
  return;
code_r0x000520b8:
  (*xmlFree)(iVar1);
  pcVar7 = "growing buffer failed\n";
  goto LAB_00051ed4;
}
