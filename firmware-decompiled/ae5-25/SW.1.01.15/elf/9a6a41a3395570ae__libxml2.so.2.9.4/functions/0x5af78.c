// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlNextChar、FUN_0005ae40、xmlStrndup，使用字符串 "') { xmlNextChar(); iVar4 = *(int *)(…"，并访问全局量 LAB_0005aff4，根据条件分支处理。
// 名称：FUN_0005af78
// 地址：0x5af78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0005af78(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;

  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar1 == '\"') {
    xmlNextChar();
    iVar4 = *(int *)(param_1 + 0x24);
    pbVar6 = *(byte **)(iVar4 + 0x10);
    if (pbVar6 < *(byte **)(iVar4 + 0xc)) {
      return 0;
    }
    uVar3 = (uint)*pbVar6;
    iVar7 = (int)pbVar6 - (int)*(byte **)(iVar4 + 0xc);
    iVar5 = 0;
    if (uVar3 - 9 < 2 || (0x1f < uVar3 || uVar3 == 0xd)) {
      do {
        if (uVar3 == 0x22) goto LAB_0005aff4;
        xmlNextChar(param_1);
        iVar4 = *(int *)(param_1 + 0x24);
        iVar5 = iVar5 + 1;
        uVar3 = (uint)**(byte **)(iVar4 + 0x10);
      } while (uVar3 - 9 < 2 || (uVar3 == 0xd || 0x1f < uVar3));
    }
  }
  else {
    if (cVar1 != '\'') {
      FUN_0005ae40(param_1,0x2b," or \' expected\n",0,0);
      return 0;
    }
    xmlNextChar();
    iVar4 = *(int *)(param_1 + 0x24);
    pbVar6 = *(byte **)(iVar4 + 0x10);
    if (pbVar6 < *(byte **)(iVar4 + 0xc)) {
      return 0;
    }
    uVar3 = (uint)*pbVar6;
    iVar7 = (int)pbVar6 - (int)*(byte **)(iVar4 + 0xc);
    iVar5 = 0;
    if (uVar3 - 9 < 2 || (uVar3 == 0xd || 0x1f < uVar3)) {
      do {
        if (uVar3 == 0x27) {
LAB_0005aff4:
          uVar2 = xmlStrndup(*(int *)(iVar4 + 0xc) + iVar7,iVar5);
          xmlNextChar(param_1);
          return uVar2;
        }
        xmlNextChar(param_1);
        iVar4 = *(int *)(param_1 + 0x24);
        iVar5 = iVar5 + 1;
        uVar3 = (uint)**(byte **)(iVar4 + 0x10);
      } while (uVar3 - 9 < 2 || (0x1f < uVar3 || uVar3 == 0xd));
    }
  }
  FUN_0005ae40(param_1,0x2c,"Unfinished SystemLiteral\n",0,0);
  return 0;
}
