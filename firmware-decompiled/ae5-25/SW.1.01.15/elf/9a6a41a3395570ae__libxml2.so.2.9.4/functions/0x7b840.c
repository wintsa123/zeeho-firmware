// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncmp、xmlStrdup，使用字符串 "urn:publicid:"，并访问全局量 LAB_0007b8f8，根据条件分支处理。
// 名称：FUN_0007b840
// 地址：0x7b840
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b840(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  bool bVar8;
  char acStack_7f8 [2004];

  iVar1 = xmlStrncmp(param_1,"urn:publicid:",0xd);
  if (iVar1 != 0) {
    return 0;
  }
  cVar3 = *(char *)(param_1 + 0xd);
  pcVar7 = (char *)(param_1 + 0xd);
  if (cVar3 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (cVar3 == '+') {
        cVar3 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
        acStack_7f8[uVar4] = ' ';
        uVar5 = uVar4 + 1;
      }
      else if (cVar3 == ':') {
        acStack_7f8[uVar4] = '/';
        cVar3 = pcVar7[1];
        uVar5 = uVar4 + 2;
        pcVar7 = pcVar7 + 1;
        acStack_7f8[uVar4 + 1] = '/';
      }
      else if (cVar3 == ';') {
        acStack_7f8[uVar4] = ':';
        cVar3 = pcVar7[1];
        uVar5 = uVar4 + 2;
        pcVar7 = pcVar7 + 1;
        acStack_7f8[uVar4 + 1] = ':';
      }
      else if (cVar3 == '%') {
        cVar3 = pcVar7[1];
        if (cVar3 == '2') {
          cVar6 = pcVar7[2];
          if (cVar6 == 'B') {
            acStack_7f8[uVar4] = '+';
          }
          else if (cVar6 == 'F') {
            acStack_7f8[uVar4] = '/';
          }
          else if (cVar6 == '7') {
            acStack_7f8[uVar4] = '\'';
          }
          else {
            bVar8 = cVar6 == '3';
            if (bVar8) {
              cVar6 = '#';
            }
            if (bVar8) {
              acStack_7f8[uVar4] = cVar6;
            }
            else {
              if (cVar6 != '5') goto LAB_0007b8f8;
              acStack_7f8[uVar4] = '%';
            }
          }
        }
        else {
          if (cVar3 != '3') {
LAB_0007b8f8:
            acStack_7f8[uVar4] = '%';
            pcVar7 = pcVar7 + 1;
            uVar5 = uVar4 + 1;
            goto LAB_0007b898;
          }
          cVar6 = pcVar7[2];
          if (cVar6 == 'A') {
            acStack_7f8[uVar4] = ':';
          }
          else if (cVar6 == 'B') {
            acStack_7f8[uVar4] = ';';
          }
          else {
            if (cVar6 != 'F') goto LAB_0007b8f8;
            acStack_7f8[uVar4] = '?';
          }
        }
        uVar5 = uVar4 + 1;
        cVar3 = pcVar7[3];
        pcVar7 = pcVar7 + 3;
      }
      else {
        acStack_7f8[uVar4] = cVar3;
        pcVar7 = pcVar7 + 1;
        cVar3 = *pcVar7;
        uVar5 = uVar4 + 1;
      }
LAB_0007b898:
      uVar4 = uVar5;
    } while (uVar5 < 0x7cd && cVar3 != '\0');
  }
  acStack_7f8[uVar5] = '\0';
  uVar2 = xmlStrdup();
  return uVar2;
}
