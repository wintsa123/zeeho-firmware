// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN_00051480、FUN_00051430、xmlNextChar、xmlStrlen，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB_00051df6，根据条件分支处理。
// 名称：FUN_00051cb4
// 地址：0x51cb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00051cb4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int local_41c;
  undefined1 local_418 [1012];

  iVar1 = param_1[9];
  if ((500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) &&
     (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
    xmlParserInputShrink();
  }
  iVar1 = 0;
  iVar2 = FUN_00051480(param_1,&local_41c);
  do {
    if ((1 < iVar2 - 9U) && (iVar2 != 0xd)) {
      if (iVar2 < 0x20) {
        if (((iVar2 != 0) || (param_1[0x49] == 0)) &&
           (FUN_00051430(param_1,"Invalid char in CDATA 0x%X\n",iVar2),
           *(uint *)(param_1[9] + 0x10) < *(uint *)(param_1[9] + 0x14))) {
          xmlNextChar(param_1);
        }
LAB_00051df6:
        if (((iVar1 != 0) && (iVar2 = *param_1, iVar2 != 0)) && (param_1[0x35] == 0)) {
          if (*(code **)(iVar2 + 100) == (code *)0x0) {
            if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
              (**(code **)(iVar2 + 0x44))(param_1[1],local_418,iVar1);
            }
          }
          else {
            (**(code **)(iVar2 + 100))(param_1[1],local_418,iVar1);
          }
        }
        return;
      }
      if ((iVar2 == 0x3c) && (iVar6 = *(int *)(param_1[9] + 0x10), *(char *)(iVar6 + 1) == '/')) {
        if (param_1[0x48] == 0) {
          if ((*(byte *)(iVar6 + 2) & 0xffffffdf) - 0x41 < 0x1a) goto LAB_00051df6;
        }
        else {
          iVar7 = param_1[0x2e];
          uVar3 = xmlStrlen(iVar7);
          iVar6 = xmlStrncasecmp(iVar7,iVar6 + 2,uVar3);
          if (iVar6 == 0) goto LAB_00051df6;
          FUN_00050c10(param_1,0x4c,"Element %s embeds close tag\n",param_1[0x2e],0);
        }
      }
    }
    if (local_41c == 1) {
      local_418[iVar1] = (char)iVar2;
      iVar1 = iVar1 + 1;
    }
    else {
      iVar2 = xmlCopyChar(local_41c,local_418 + iVar1,iVar2);
      iVar1 = iVar1 + iVar2;
    }
    if (999 < iVar1) {
      pcVar5 = *(code **)(*param_1 + 100);
      if (pcVar5 == (code *)0x0) {
        pcVar5 = *(code **)(*param_1 + 0x44);
        if (pcVar5 == (code *)0x0) {
          iVar1 = 0;
          goto LAB_00051d96;
        }
        (*pcVar5)(param_1[1],local_418,iVar1);
      }
      else {
        (*pcVar5)(param_1[1],local_418,iVar1);
      }
      iVar1 = 0;
    }
LAB_00051d96:
    if ((param_1[0x49] == 0) &&
       (iVar2 = param_1[9], *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
      xmlParserInputGrow(iVar2,0xfa);
    }
    iVar2 = param_1[9];
    pcVar4 = *(char **)(iVar2 + 0x10);
    if (*pcVar4 == '\n') {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
      iVar6 = 1;
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x20) + 1;
    }
    *(int *)(iVar2 + 0x20) = iVar6;
    param_1[0x2c] = 0;
    *(char **)(iVar2 + 0x10) = pcVar4 + local_41c;
    param_1[0x32] = param_1[0x32] + 1;
    iVar2 = FUN_00051480(param_1,&local_41c);
  } while( true );
}
