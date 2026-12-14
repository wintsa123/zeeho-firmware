// 功能：实现 xmlParseContent：解析输入并执行相应处理流程；调用 FUN_00034440、xmlParsePI、xmlParseCDSect、xmlParseComment、xmlParseElement，使用字符串 "detected an error in element content "，并访问全局量 LAB_0003d6f4，根据条件分支处理。
// 名称：xmlParseContent
// 地址：0x3d5f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseContent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  do {
    iVar2 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar2 + 0x10);
    cVar1 = *pcVar4;
    if (cVar1 == '\0') {
      return;
    }
    if ((cVar1 == '<') && (pcVar4[1] == '/')) {
      return;
    }
    if (*(int *)(param_1 + 0xac) == -1) {
      return;
    }
    iVar5 = *(int *)(iVar2 + 0x24);
    if (cVar1 == '<') {
      if (pcVar4[1] == '?') {
        xmlParsePI(param_1);
      }
      else if (pcVar4[1] == '!') {
        if (pcVar4[2] == '[') {
          if (((((pcVar4[3] != 'C') || (pcVar4[4] != 'D')) || (pcVar4[5] != 'A')) ||
              ((pcVar4[6] != 'T' || (pcVar4[7] != 'A')))) || (pcVar4[8] != '[')) goto LAB_0003d6f4;
          xmlParseCDSect(param_1);
        }
        else {
          if ((pcVar4[2] != '-') || (pcVar4[3] != '-')) goto LAB_0003d6f4;
          xmlParseComment(param_1);
          *(undefined4 *)(param_1 + 0xac) = 7;
        }
      }
      else {
LAB_0003d6f4:
        xmlParseElement(param_1);
      }
    }
    else if (cVar1 == '&') {
      xmlParseReference(param_1);
    }
    else {
      xmlParseCharData(param_1,0,iVar2,cVar1,param_4);
    }
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00034440(param_1);
    }
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x24);
      pcVar3 = *(char **)(iVar2 + 0x10);
      if ((*pcVar3 != '\0') || (*(int *)(param_1 + 0x28) < 2)) break;
      xmlPopInput(param_1);
    }
    if ((*(int *)(param_1 + 0x124) == 0) &&
       ((500 < (int)pcVar3 - *(int *)(iVar2 + 0xc) && (*(int *)(iVar2 + 0x14) - (int)pcVar3 < 500)))
       ) {
      FUN_0003446a(param_1);
    }
    if ((*(int *)(*(int *)(param_1 + 0x24) + 0x24) == iVar5) &&
       (pcVar4 == *(char **)(*(int *)(param_1 + 0x24) + 0x10))) {
      FUN_0003282c(param_1,1,"detected an error in element content\n");
      *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
      return;
    }
  } while( true );
}
