// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、xmlParseName、FUN_00036bac、FUN_00035ac8、xmlNewEntityInputStream，使用字符串 "xmlParsePEReference: no name "，并访问全局量 LAB_00035898_1，根据条件分支处理。
// 名称：FUN_000414f0
// 地址：0x414f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000414f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  char *pcVar5;

  xmlNextChar();
  iVar1 = xmlParseName(param_1);
  if (iVar1 == 0) {
    FUN_00036bac(param_1,0x44,"xmlParsePEReference: no name\n");
    return;
  }
  if (**(char **)(param_1[9] + 0x10) != ';') {
    FUN_00035ac8(param_1,0x17,0);
    return;
  }
  xmlNextChar(param_1);
  param_1[0x6e] = param_1[0x6e] + 1;
  if ((*param_1 == 0) || (pcVar4 = *(code **)(*param_1 + 0x60), pcVar4 == (code *)0x0)) {
    if (param_1[0x2b] == -1) {
      return;
    }
  }
  else {
    iVar2 = (*pcVar4)(param_1[1],iVar1);
    if (param_1[0x2b] == -1) {
      return;
    }
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x30) - 4U < 2) {
        if (*(undefined1 **)(param_1[9] + 0x28) == &LAB_00035898_1) {
          uVar3 = xmlNewEntityInputStream(param_1,iVar2);
          iVar1 = xmlPushInput(param_1,uVar3);
          if (iVar1 < 0) {
            return;
          }
          if ((((((*(int *)(iVar2 + 0x30) == 5) &&
                 (pcVar5 = *(char **)(param_1[9] + 0x10), *pcVar5 == '<')) && (pcVar5[1] == '?')) &&
               ((pcVar5[2] == 'x' && (pcVar5[3] == 'm')))) &&
              ((pcVar5[4] == 'l' &&
               (((byte)(pcVar5[5] - 9) < 0x18 &&
                ((int)((0x800013U >> (uint)(byte)(pcVar5[5] - 9)) << 0x1f) < 0)))))) &&
             (xmlParseTextDecl(param_1), param_1[0x15] == 0x20)) {
            FUN_00035904(param_1);
            return;
          }
        }
        else {
          uVar3 = FUN_00036444();
          iVar1 = xmlPushInput(param_1,uVar3);
          if (iVar1 < 0) {
            return;
          }
        }
      }
      else {
        FUN_00037560(param_1,0x1b,"Internal: %%%s; is not a parameter entity\n",iVar1,0);
      }
      goto LAB_00041562;
    }
  }
  if ((param_1[7] == 1) || ((param_1[0x16] == 0 && (param_1[0x17] == 0)))) {
    FUN_00036b28(param_1,0x1a,"PEReference: %%%s; not found\n",iVar1);
  }
  else {
    FUN_00037560(param_1,0x1b,"PEReference: %%%s; not found\n",iVar1,0);
    param_1[0x19] = 0;
  }
  FUN_00039a80(param_1,0,0);
LAB_00041562:
  param_1[0x17] = 1;
  return;
}
