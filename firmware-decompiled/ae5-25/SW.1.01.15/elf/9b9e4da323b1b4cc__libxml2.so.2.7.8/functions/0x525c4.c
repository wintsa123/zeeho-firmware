// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN_00051480、FUN_00051304、FUN_0005251a、FUN_00051430，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB_0005260c，根据条件分支处理。
// 名称：FUN_000525c4
// 地址：0x525c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000525c4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  int local_41c;
  undefined1 local_418 [1012];

  iVar1 = param_1[9];
  if ((500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) &&
     (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
    xmlParserInputShrink();
  }
  iVar6 = 0;
  iVar1 = 0;
  iVar2 = FUN_00051480(param_1,&local_41c);
  do {
    if (iVar2 == 0x3c) {
      bVar7 = param_1[0x2c] == 0x3c;
LAB_0005260c:
      if (!bVar7) {
        if (iVar1 != 0) {
LAB_00052610:
          local_418[iVar1] = 0;
          if ((*param_1 != 0) && (param_1[0x35] == 0)) {
            iVar6 = FUN_00051304(param_1,local_418,iVar1);
            if (iVar6 == 0) {
              FUN_0005251a(param_1);
              pcVar4 = *(code **)(*param_1 + 0x44);
            }
            else {
              pcVar4 = *(code **)(*param_1 + 0x48);
            }
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)(param_1[1],local_418,iVar1);
            }
          }
        }
        return;
      }
LAB_00052656:
      if (iVar2 < 0x20) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
    }
    else {
      if (iVar2 == 0x26) {
        bVar7 = param_1[0x2c] == 0x26;
        goto LAB_0005260c;
      }
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          param_1[0x2b] = -1;
          return;
        }
        goto LAB_00052610;
      }
      if (iVar2 < 0x100) {
        if ((iVar2 - 9U < 2) || (iVar2 == 0xd)) goto LAB_00052748;
        goto LAB_00052656;
      }
      if ((iVar2 - 0x100U < 0xd700) || (iVar2 - 0xe000U < 0x1ffe)) {
LAB_00052748:
        bVar7 = false;
      }
      else {
        bVar7 = 0xfffff < iVar2 - 0x10000U;
      }
    }
    if (bVar7) {
      FUN_00051430(param_1,"Invalid char in CDATA 0x%X\n");
    }
    else {
      if (local_41c == 1) {
        local_418[iVar1] = (char)iVar2;
        iVar1 = iVar1 + 1;
      }
      else {
        iVar2 = xmlCopyChar(local_41c,local_418 + iVar1);
        iVar1 = iVar1 + iVar2;
      }
      if (999 < iVar1) {
        if ((*param_1 != 0) && (param_1[0x35] == 0)) {
          iVar2 = FUN_00051304(param_1,local_418,iVar1);
          if (iVar2 == 0) {
            FUN_0005251a(param_1);
            if (*(code **)(*param_1 + 0x44) != (code *)0x0) {
              (**(code **)(*param_1 + 0x44))(param_1[1],local_418,iVar1);
              iVar1 = 0;
              goto LAB_0005266a;
            }
          }
          else if (*(code **)(*param_1 + 0x48) != (code *)0x0) {
            (**(code **)(*param_1 + 0x48))(param_1[1],local_418,iVar1);
          }
        }
        iVar1 = 0;
      }
    }
LAB_0005266a:
    iVar2 = param_1[9];
    iVar6 = iVar6 + 1;
    pcVar5 = *(char **)(iVar2 + 0x10);
    if (*pcVar5 == '\n') {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
      iVar3 = 1;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x20) + 1;
    }
    *(int *)(iVar2 + 0x20) = iVar3;
    param_1[0x2c] = 0;
    pcVar5 = pcVar5 + local_41c;
    iVar3 = param_1[0x32];
    *(char **)(iVar2 + 0x10) = pcVar5;
    param_1[0x32] = iVar3 + 1;
    if (100 < iVar6) {
      if ((500 < (int)pcVar5 - *(int *)(iVar2 + 0xc)) &&
         (*(int *)(iVar2 + 0x14) - (int)pcVar5 < 500)) {
        xmlParserInputShrink();
      }
      if (param_1[0x49] == 0) {
        iVar2 = param_1[9];
        iVar6 = 0;
        if (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa) {
          xmlParserInputGrow(iVar2,0xfa);
        }
      }
      else {
        iVar6 = 0;
      }
    }
    iVar2 = FUN_00051480(param_1,&local_41c);
    if (iVar2 == 0) {
      iVar2 = param_1[9];
      if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
         (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
        xmlParserInputShrink();
      }
      if ((param_1[0x49] == 0) &&
         (iVar2 = param_1[9], *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa)) {
        xmlParserInputGrow(iVar2,0xfa);
      }
      iVar2 = FUN_00051480(param_1,&local_41c);
    }
  } while( true );
}
