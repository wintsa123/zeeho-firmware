// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrncmp、xmlStrdup，使用字符串 "urn:publicid:"，并访问全局量 LAB_0006a65a，根据条件分支处理。
// 名称：FUN_0006a620
// 地址：0x6a620
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a620(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  char acStack_7f0 [2000];

  iVar1 = xmlStrncmp(param_1,"urn:publicid:",0xd);
  if (iVar1 == 0) {
    pcVar3 = (char *)(param_1 + 0xd);
    uVar5 = 0;
LAB_0006a65a:
    while( true ) {
      cVar4 = *pcVar3;
      if ((cVar4 == '\0') || (0x7cc < uVar5)) goto LAB_0006a65e;
      if (cVar4 != '+') break;
      cVar4 = ' ';
LAB_0006a67c:
      acStack_7f0[uVar5] = cVar4;
LAB_0006a6fa:
      pcVar3 = pcVar3 + 1;
      uVar5 = uVar5 + 1;
    }
    if (cVar4 == ':') {
      acStack_7f0[uVar5] = '/';
      acStack_7f0[uVar5 + 1] = '/';
    }
    else {
      if (cVar4 != ';') {
        if (cVar4 != '%') goto LAB_0006a67c;
        if (pcVar3[1] == '2') {
          cVar4 = pcVar3[2];
          if (cVar4 == 'B') {
            acStack_7f0[uVar5] = '+';
          }
          else if (cVar4 == 'F') {
            acStack_7f0[uVar5] = '/';
          }
          else if (cVar4 == '7') {
            acStack_7f0[uVar5] = '\'';
          }
          else if (cVar4 == '3') {
            acStack_7f0[uVar5] = '#';
          }
          else {
            if (cVar4 != '5') goto LAB_0006a6f8;
            acStack_7f0[uVar5] = '%';
          }
        }
        else {
          if (pcVar3[1] != '3') {
LAB_0006a6f8:
            acStack_7f0[uVar5] = '%';
            goto LAB_0006a6fa;
          }
          cVar4 = pcVar3[2];
          if (cVar4 == 'A') {
            acStack_7f0[uVar5] = ':';
          }
          else if (cVar4 == 'B') {
            acStack_7f0[uVar5] = ';';
          }
          else {
            if (cVar4 != 'F') goto LAB_0006a6f8;
            acStack_7f0[uVar5] = '?';
          }
        }
        pcVar3 = pcVar3 + 3;
        uVar5 = uVar5 + 1;
        goto LAB_0006a65a;
      }
      acStack_7f0[uVar5] = ':';
      acStack_7f0[uVar5 + 1] = ':';
    }
    pcVar3 = pcVar3 + 1;
    uVar5 = uVar5 + 2;
    goto LAB_0006a65a;
  }
  uVar2 = 0;
LAB_0006a666:
  return uVar2;
LAB_0006a65e:
  acStack_7f0[uVar5] = '\0';
  uVar2 = xmlStrdup();
  goto LAB_0006a666;
}
