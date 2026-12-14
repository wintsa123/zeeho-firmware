// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN_0005c1d4、FUN_0005c250、xmlStrlen、xmlStrncasecmp，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB_0005d4cc，根据条件分支处理。
// 名称：FUN_0005d304
// 地址：0x5d304
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005d304(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int local_41c;
  undefined1 local_418 [1012];

  iVar1 = param_1[9];
  if ((500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) &&
     (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
    xmlParserInputShrink();
  }
  if (param_1[0x2b] == -1) {
LAB_0005d4cc:
    iVar1 = 0;
    if (param_1[0x49] != 0) {
      return;
    }
LAB_0005d4d4:
    FUN_0005c1d4(param_1,9,"Invalid char in CDATA 0x%X\n",iVar1);
    if (*(uint *)(param_1[9] + 0x14) <= *(uint *)(param_1[9] + 0x10)) {
      return;
    }
    iVar7 = 0;
  }
  else {
    iVar1 = param_1[0x2c];
    if (iVar1 == 0) {
      iVar1 = FUN_0005c250(param_1,&local_41c);
    }
    else {
      local_41c = 0;
    }
    if (1 < iVar1 - 9U && (iVar1 != 0xd && iVar1 < 0x20)) {
      if (iVar1 == 0) goto LAB_0005d4cc;
      goto LAB_0005d4d4;
    }
    iVar7 = 0;
    do {
      if ((iVar1 == 0x3c) && (iVar6 = *(int *)(param_1[9] + 0x10), *(char *)(iVar6 + 1) == '/')) {
        if (param_1[0x48] == 0) {
          if ((*(byte *)(iVar6 + 2) & 0xffffffdf) - 0x41 < 0x1a) goto LAB_0005d454;
        }
        else {
          iVar3 = param_1[0x2e];
          uVar2 = xmlStrlen(iVar3);
          iVar6 = xmlStrncasecmp(iVar3,iVar6 + 2,uVar2);
          if (iVar6 == 0) goto LAB_0005d454;
          FUN_0005ae40(param_1,0x4c,"Element %s embeds close tag\n",param_1[0x2e],0);
        }
      }
      if (local_41c == 1) {
        local_418[iVar7] = (char)iVar1;
        iVar1 = iVar7 + 1;
      }
      else {
        iVar1 = xmlCopyChar(local_41c,local_418 + iVar7,iVar1);
        iVar1 = iVar7 + iVar1;
      }
      iVar7 = iVar1;
      if (999 < iVar1) {
        pcVar4 = *(code **)(*param_1 + 100);
        if (pcVar4 == (code *)0x0) {
          pcVar4 = *(code **)(*param_1 + 0x44);
          if (pcVar4 == (code *)0x0) {
            iVar7 = 0;
          }
          else {
            (*pcVar4)(param_1[1],local_418,iVar1);
            iVar7 = 0;
          }
        }
        else {
          iVar7 = 0;
          (*pcVar4)(param_1[1],local_418,iVar1);
        }
      }
      iVar1 = param_1[9];
      if (param_1[0x49] == 0) {
        pcVar5 = *(char **)(iVar1 + 0x10);
        if (*(int *)(iVar1 + 0x14) - (int)pcVar5 < 0xfa) {
          xmlParserInputGrow(iVar1,0xfa);
          iVar1 = param_1[9];
          pcVar5 = *(char **)(iVar1 + 0x10);
        }
      }
      else {
        pcVar5 = *(char **)(iVar1 + 0x10);
      }
      iVar6 = param_1[0x2b];
      if (*pcVar5 == '\n') {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      }
      iVar3 = param_1[0x32];
      param_1[0x2c] = 0;
      *(char **)(iVar1 + 0x10) = pcVar5 + local_41c;
      param_1[0x32] = iVar3 + 1;
      if (iVar6 == -1) goto LAB_0005d528;
      iVar1 = FUN_0005c250(param_1,&local_41c);
    } while (iVar1 - 9U < 2 || (0x1f < iVar1 || iVar1 == 0xd));
    if (iVar1 == 0) {
LAB_0005d528:
      if (param_1[0x49] != 0) goto LAB_0005d454;
      iVar1 = 0;
    }
    FUN_0005c1d4(param_1,9,"Invalid char in CDATA 0x%X\n",iVar1);
    if (*(uint *)(param_1[9] + 0x14) <= *(uint *)(param_1[9] + 0x10)) goto LAB_0005d454;
  }
  xmlNextChar(param_1);
LAB_0005d454:
  if (((iVar7 != 0) && (iVar1 = *param_1, iVar1 != 0)) && (param_1[0x35] == 0)) {
    if (*(code **)(iVar1 + 100) == (code *)0x0) {
      if (*(code **)(iVar1 + 0x44) != (code *)0x0) {
        (**(code **)(iVar1 + 0x44))(param_1[1],local_418,iVar7);
      }
    }
    else {
      (**(code **)(iVar1 + 100))(param_1[1],local_418,iVar7);
    }
  }
  return;
}
