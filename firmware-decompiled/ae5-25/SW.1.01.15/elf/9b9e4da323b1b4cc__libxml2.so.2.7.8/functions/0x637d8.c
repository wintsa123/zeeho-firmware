// 功能：功能未能确认；可见对 __xmlRaiseError、xmlXPathInit 的调用。
// 名称：xmlXPathEvalExpression
// 地址：0x637d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathEvalExpression(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,0,0,0xc,1,3,"xpath.c",0x3a61,0,0,0,0,0,"NULL context pointer\n");
    iVar5 = 0;
  }
  else {
    xmlXPathInit();
    puVar1 = (undefined4 *)xmlXPathNewParserContext(param_1,param_2);
    iVar5 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      xmlXPathEvalExpr();
      if ((*(char *)*puVar1 == '\0') && (puVar1[2] == 0)) {
        iVar5 = valuePop(puVar1);
      }
      else {
        xmlXPathErr(puVar1,7);
        iVar5 = 0;
      }
      iVar6 = 0;
      while (iVar2 = valuePop(puVar1), iVar2 != 0) {
        iVar6 = iVar6 + 1;
        FUN_0005c024(param_2);
      }
      if ((iVar6 != 0) && (iVar5 != 0)) {
        puVar3 = (undefined4 *)__xmlGenericError(0,0);
        pcVar4 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar4)(*puVar3,"xmlXPathEvalExpression: %d object left on the stack\n",iVar6);
      }
      xmlXPathFreeParserContext(puVar1);
    }
  }
  return iVar5;
}
