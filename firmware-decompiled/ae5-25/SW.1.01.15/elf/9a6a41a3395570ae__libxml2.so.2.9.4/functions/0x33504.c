// 功能：实现 xmlParserValidityError：输出日志或调试信息；调用 xmlStrlen、xmlParserPrintFileInfo、__xmlGenericError、__xmlGenericErrorContext、vsnprintf，使用字符串 "validity error:"，并访问全局量 DAT_000f6ec4，根据条件分支处理。
// 名称：xmlParserValidityError
// 地址：0x33504
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserValidityError(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *__s;
  char *pcVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  size_t __maxlen;
  bool bVar8;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = xmlStrlen(param_2);
  if ((iVar1 < 2) || (param_2[iVar1 + -2] == ':')) {
    iVar1 = 0;
    iVar7 = 0;
    DAT_000f6ec4 = 1;
  }
  else {
    if (param_1 == 0) {
      iVar1 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x24);
      if ((*(int *)(iVar7 + 4) == 0) && (1 < *(int *)(param_1 + 0x28))) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x28) + 0x3ffffffe) * 4);
      }
      iVar1 = iVar7;
      if (DAT_000f6ec4 == 0) {
        if (iVar7 != 0) {
          iVar1 = 1;
        }
        xmlParserPrintFileInfo(iVar7);
      }
      else if (iVar7 != 0) {
        iVar1 = 1;
      }
    }
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar2,"validity error: ");
    DAT_000f6ec4 = 0;
  }
  __s = (char *)(*xmlMalloc)(0x96);
  if (__s != (char *)0x0) {
    uVar6 = 0xffffffff;
    __maxlen = 0x96;
    do {
      uVar4 = vsnprintf(__s,__maxlen,param_2,&uStack_8);
      if (uVar4 < __maxlen) {
        bVar8 = uVar4 == uVar6;
        uVar6 = uVar4;
        if (bVar8) goto LAB_000335d8;
LAB_000335a0:
        __maxlen = __maxlen + uVar4 + 1;
      }
      else {
        if (-1 < (int)uVar4) goto LAB_000335a0;
        __maxlen = __maxlen + 100;
      }
      pcVar3 = (char *)(*xmlRealloc)(__s,__maxlen);
      if ((pcVar3 == (char *)0x0) || (__s = pcVar3, 63999 < (int)__maxlen)) goto LAB_000335d8;
    } while( true );
  }
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"%s",0);
LAB_000335f6:
  if (iVar1 == 0) {
    return;
  }
  xmlParserPrintFileContext(iVar7);
  return;
LAB_000335d8:
  puVar2 = (undefined4 *)__xmlGenericError();
  pcVar5 = (code *)*puVar2;
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  (*pcVar5)(*puVar2,"%s",__s);
  (*xmlFree)(__s);
  goto LAB_000335f6;
}
