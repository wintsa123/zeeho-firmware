// 功能：实现 xmlParseContent：解析输入并执行相应处理流程；调用 FUN_00037af0、xmlParseReference、xmlParseCharData、FUN_00037b98、xmlParsePI，使用字符串 "detected an error in element content "，并访问全局量 LAB_000436d8，根据条件分支处理。
// 名称：xmlParseContent
// 地址：0x43640
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseContent(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar2 = *(int *)(param_1 + 0x24);
  pcVar4 = *(char **)(iVar2 + 0x10);
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar2 + 0x14) - (int)pcVar4 < 0xfa)) {
    FUN_00037af0();
    iVar2 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar2 + 0x10);
  }
  cVar1 = *pcVar4;
  if (cVar1 != '\0') {
    if (cVar1 == '<') goto LAB_000436d8;
LAB_00043666:
    if (*(int *)(param_1 + 0xac) != -1) {
      iVar3 = *(int *)(iVar2 + 0x24);
      if (cVar1 == '&') {
        xmlParseReference(param_1);
      }
      else {
        xmlParseCharData(param_1,0);
      }
LAB_0004367c:
      pcVar5 = pcVar4;
      if (*(int *)(param_1 + 0x124) != 0) goto LAB_000436fe;
LAB_00043684:
      iVar2 = *(int *)(param_1 + 0x24);
      pcVar4 = *(char **)(iVar2 + 0x10);
      if (*(int *)(iVar2 + 0x14) - (int)pcVar4 < 0xfa) {
        FUN_00037af0(param_1);
        iVar2 = *(int *)(param_1 + 0x24);
        pcVar4 = *(char **)(iVar2 + 0x10);
        if (*pcVar4 == '\0') goto LAB_000436a2;
        goto LAB_000436aa;
      }
      if (*pcVar4 == '\0') goto LAB_000436a2;
LAB_000436b0:
      if ((500 < (int)pcVar4 - *(int *)(iVar2 + 0xc)) &&
         (*(int *)(iVar2 + 0x14) - (int)pcVar4 < 500)) {
        FUN_00037b98(param_1);
        iVar2 = *(int *)(param_1 + 0x24);
        pcVar4 = *(char **)(iVar2 + 0x10);
        goto LAB_000436c8;
      }
LAB_000436c4:
      pcVar4 = *(char **)(iVar2 + 0x10);
LAB_000436c8:
      if (*(int *)(iVar2 + 0x24) == iVar3) goto LAB_00043710;
      while (cVar1 = *pcVar4, cVar1 != '\0') {
        do {
          if (cVar1 != '<') goto LAB_00043666;
LAB_000436d8:
          cVar1 = pcVar4[1];
          if (cVar1 == '/') {
            return;
          }
          if (*(int *)(param_1 + 0xac) == -1) {
            return;
          }
          iVar3 = *(int *)(iVar2 + 0x24);
          if (cVar1 == '?') {
            xmlParsePI(param_1);
            goto LAB_0004367c;
          }
          if (cVar1 == '!') {
            if (pcVar4[2] == '[') {
              if (((((pcVar4[3] == 'C') && (pcVar4[4] == 'D')) && (pcVar4[5] == 'A')) &&
                  ((pcVar4[6] == 'T' && (pcVar4[7] == 'A')))) && (pcVar4[8] == '[')) {
                xmlParseCDSect(param_1);
                goto LAB_0004367c;
              }
            }
            else if ((pcVar4[2] == '-') && (pcVar4[3] == '-')) {
              xmlParseComment(param_1);
              *(undefined4 *)(param_1 + 0xac) = 7;
              goto LAB_0004367c;
            }
          }
          xmlParseElement(param_1);
          pcVar5 = pcVar4;
          if (*(int *)(param_1 + 0x124) == 0) goto LAB_00043684;
LAB_000436fe:
          iVar2 = *(int *)(param_1 + 0x24);
          pcVar4 = *(char **)(iVar2 + 0x10);
          cVar1 = *pcVar4;
          if (cVar1 == '\0') goto LAB_000436a2;
        } while (*(int *)(iVar2 + 0x24) != iVar3);
LAB_00043710:
        if (pcVar4 == pcVar5) {
          FUN_00035ac8(param_1,1,"detected an error in element content\n");
          FUN_00035904(param_1);
          return;
        }
      }
    }
  }
  return;
  while( true ) {
    xmlPopInput(param_1);
    iVar2 = *(int *)(param_1 + 0x24);
    pcVar4 = *(char **)(iVar2 + 0x10);
    if (*pcVar4 != '\0') break;
LAB_000436a2:
    if (*(int *)(param_1 + 0x28) < 2) break;
  }
LAB_000436aa:
  if (*(int *)(param_1 + 0x124) == 0) goto LAB_000436b0;
  goto LAB_000436c4;
}
