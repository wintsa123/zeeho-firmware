// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputShrink、FUN_0005c250、xmlCopyChar、FUN_0005b8a4、FUN_0005bf2c，使用字符串 "Invalid char in CDATA 0x%X "，并访问全局量 LAB_0005d59e，根据条件分支处理。
// 名称：FUN_0005d540
// 地址：0x5d540
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0005d540(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_41c;
  undefined1 local_418 [1012];

  if (param_2 != 0) {
    local_418[0] = (undefined1)param_2;
  }
  uVar3 = (uint)(param_2 != 0);
  iVar1 = param_1[9];
  if ((500 < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) &&
     (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
    xmlParserInputShrink();
  }
  if (param_1[0x2b] == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x2c];
    if (iVar1 == 0) {
      iVar1 = FUN_0005c250(param_1,&local_41c);
    }
    else {
      local_41c = 0;
    }
  }
  iVar7 = 0;
LAB_0005d59e:
  if (iVar1 == 0x3c) goto LAB_0005d670;
LAB_0005d5a2:
  if (iVar1 == 0x26) {
    iVar1 = param_1[0x2c];
    if (iVar1 != 0x26) {
LAB_0005d7f0:
      if (uVar3 == 0) {
        return;
      }
      goto LAB_0005d78a;
    }
  }
  else {
    if (iVar1 == 0) goto LAB_0005d788;
    if (iVar1 < 0x100) goto LAB_0005d67a;
    uVar5 = iVar1 - 0x100;
    bVar9 = 0xd6fe < uVar5;
    bVar8 = uVar5 == 0xd6ff;
    if (0xd6ff < uVar5) {
      bVar9 = 0x1ffc < iVar1 - 0xe000U;
      bVar8 = iVar1 - 0xe000U == 0x1ffd;
    }
    if (bVar9 && !bVar8) {
      bVar8 = 0xfffff < iVar1 - 0x10000U;
      goto LAB_0005d696;
    }
  }
LAB_0005d5b2:
  if (local_41c == 1) {
    local_418[uVar3] = (char)iVar1;
    uVar3 = uVar3 + 1;
  }
  else {
    iVar1 = xmlCopyChar(local_41c,local_418 + uVar3,iVar1);
    uVar3 = uVar3 + iVar1;
  }
  if ((int)uVar3 < 1000) goto LAB_0005d5ec;
  if ((*param_1 != 0) && (param_1[0x35] == 0)) {
    iVar1 = FUN_0005b8a4(param_1,local_418);
    if (iVar1 == 0) {
      FUN_0005bf2c(param_1);
      if (*(code **)(*param_1 + 0x44) != (code *)0x0) {
        (**(code **)(*param_1 + 0x44))(param_1[1],local_418,uVar3);
        uVar3 = 0;
        goto LAB_0005d5ec;
      }
    }
    else if (param_1[0x34] == 0) {
      if (*(code **)(*param_1 + 0x48) != (code *)0x0) {
        (**(code **)(*param_1 + 0x48))(param_1[1],local_418);
        uVar3 = 0;
        goto LAB_0005d5ec;
      }
    }
    else if (*(code **)(*param_1 + 0x44) != (code *)0x0) {
      (**(code **)(*param_1 + 0x44))(param_1[1],local_418);
      uVar3 = 0;
      goto LAB_0005d5ec;
    }
  }
  uVar3 = 0;
LAB_0005d5ec:
  do {
    iVar1 = param_1[9];
    iVar7 = iVar7 + 1;
    pcVar2 = *(char **)(iVar1 + 0x10);
    if (*pcVar2 == '\n') {
      *(undefined4 *)(iVar1 + 0x20) = 1;
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
    }
    else {
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    }
    param_1[0x2c] = 0;
    iVar4 = param_1[0x32];
    pcVar2 = pcVar2 + local_41c;
    *(char **)(iVar1 + 0x10) = pcVar2;
    param_1[0x32] = iVar4 + 1;
    if (iVar7 < 0x65) {
      if (param_1[0x2b] != -1) {
LAB_0005d6b0:
        iVar1 = FUN_0005c250(param_1,&local_41c);
        if (iVar1 != 0) goto LAB_0005d59e;
        iVar1 = param_1[9];
        pcVar2 = *(char **)(iVar1 + 0x10);
      }
LAB_0005d6c4:
      if ((500 < (int)pcVar2 - *(int *)(iVar1 + 0xc)) &&
         (*(int *)(iVar1 + 0x14) - (int)pcVar2 < 500)) {
        xmlParserInputShrink();
      }
      if ((param_1[0x49] == 0) &&
         (iVar1 = param_1[9], *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
        xmlParserInputGrow(iVar1,0xfa);
        iVar1 = param_1[0x2b];
      }
      else {
        iVar1 = param_1[0x2b];
      }
      if (iVar1 == -1) break;
      iVar1 = param_1[0x2c];
      if (iVar1 == 0) {
        iVar1 = FUN_0005c250(param_1,&local_41c);
      }
      else {
        local_41c = 0;
      }
      goto LAB_0005d59e;
    }
    if ((500 < (int)pcVar2 - *(int *)(iVar1 + 0xc)) && (*(int *)(iVar1 + 0x14) - (int)pcVar2 < 500))
    {
      xmlParserInputShrink();
    }
    if ((param_1[0x49] == 0) &&
       (iVar1 = param_1[9], *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 0xfa)) {
      xmlParserInputGrow(iVar1,0xfa);
    }
    if (param_1[0x2b] == -1) {
      iVar1 = param_1[9];
      iVar7 = 0;
      pcVar2 = *(char **)(iVar1 + 0x10);
      goto LAB_0005d6c4;
    }
    iVar1 = param_1[0x2c];
    if (iVar1 == 0) {
      iVar7 = 0;
      goto LAB_0005d6b0;
    }
    iVar7 = 0;
    local_41c = 0;
    if (iVar1 != 0x3c) goto LAB_0005d5a2;
LAB_0005d670:
    iVar1 = param_1[0x2c];
    if (iVar1 != 0x3c) goto LAB_0005d7f0;
LAB_0005d67a:
    bVar8 = iVar1 != 0xd && iVar1 < 0x20;
    if (iVar1 - 9U < 2) {
      bVar8 = false;
    }
LAB_0005d696:
    if (!bVar8) goto LAB_0005d5b2;
    FUN_0005c1d4(param_1,9,"Invalid char in CDATA 0x%X\n");
  } while( true );
LAB_0005d788:
  if (uVar3 == 0) {
    param_1[0x2b] = -1;
    return;
  }
LAB_0005d78a:
  iVar1 = *param_1;
  local_418[uVar3] = 0;
  if (iVar1 == 0) {
    return;
  }
  if (param_1[0x35] != 0) {
    return;
  }
  iVar1 = FUN_0005b8a4(param_1,local_418,uVar3);
  if (iVar1 == 0) {
    FUN_0005bf2c(param_1);
  }
  else if (param_1[0x34] == 0) {
    pcVar6 = *(code **)(*param_1 + 0x48);
    goto joined_r0x0005d820;
  }
  pcVar6 = *(code **)(*param_1 + 0x44);
joined_r0x0005d820:
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(param_1[1],local_418,uVar3);
  }
  return;
}
