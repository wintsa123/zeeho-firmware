// 功能：实现 xmlParserValidityWarning：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、vsnprintf，使用字符串 "validity warning:"，并访问全局量 LAB_0003373a，根据条件分支处理。
// 名称：xmlParserValidityWarning
// 地址：0x33680
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserValidityWarning(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  char *pcVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  size_t __maxlen;
  bool bVar7;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = xmlStrlen(param_2);
  if ((param_1 == 0 || iVar1 == 0) || (param_2[iVar1 + -1] == ':')) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    if ((*(int *)(iVar1 + 4) == 0) && (1 < *(int *)(param_1 + 0x28))) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
    }
    xmlParserPrintFileInfo(iVar1);
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"validity warning: ");
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s != (char *)0x0) {
    uVar6 = 0xffffffff;
    __maxlen = 0x96;
    do {
      uVar4 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
      if (uVar4 < __maxlen) {
        bVar7 = uVar4 == uVar6;
        uVar6 = uVar4;
        if (bVar7) goto LAB_0003373a;
LAB_00033702:
        __maxlen = __maxlen + uVar4 + 1;
      }
      else {
        if (-1 < (int)uVar4) goto LAB_00033702;
        __maxlen = __maxlen + 100;
      }
      pcVar3 = (char *)(*xmlRealloc)(__s,__maxlen);
      if ((pcVar3 == (char *)0x0) || (__s = pcVar3, 63999 < (int)__maxlen)) goto LAB_0003373a;
    } while( true );
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"%s",0);
LAB_00033758:
  if (param_1 != 0) {
    xmlParserPrintFileContext(iVar1);
  }
  return;
LAB_0003373a:
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"%s",__s);
  (*xmlFree)(__s);
  goto LAB_00033758;
}
