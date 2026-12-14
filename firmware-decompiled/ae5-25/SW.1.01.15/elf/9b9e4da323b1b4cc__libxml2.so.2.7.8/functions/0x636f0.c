// 功能：实现 xmlXPathEval：处理相关业务逻辑；调用 __xmlRaiseError、xmlXPathInit、xmlXPathNewParserContext、xmlXPathEvalExpr、__xmlGenericError，使用字符串 "xpath.c"，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathEval
// 地址：0x636f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathEval(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;

  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,0,0,0xc,1,3,"xpath.c",0x3a23,0,0,0,0,0,"NULL context pointer\n");
    iVar6 = 0;
  }
  else {
    xmlXPathInit();
    puVar1 = (undefined4 *)xmlXPathNewParserContext(param_1,param_2);
    iVar6 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      xmlXPathEvalExpr();
      if (puVar1[4] == 0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar5 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar2,"xmlXPathEval: evaluation failed\n");
        iVar4 = 0;
      }
      else if (((*(char *)*puVar1 == '\0') || (puVar1[8] == 0)) || (*(int *)(puVar1[8] + 0x18) != 0)
              ) {
        iVar4 = valuePop(puVar1);
      }
      else {
        xmlXPathErr(puVar1,7);
        iVar4 = 0;
      }
      iVar6 = 0;
      while (iVar3 = valuePop(puVar1), iVar3 != 0) {
        iVar6 = iVar6 + 1;
        FUN_0005c024(param_2);
      }
      if ((iVar6 != 0) && (iVar4 != 0)) {
        puVar2 = (undefined4 *)__xmlGenericError(0,0);
        pcVar5 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar5)(*puVar2,"xmlXPathEval: %d object left on the stack\n",iVar6);
      }
      iVar6 = iVar4;
      if (puVar1[2] != 0) {
        iVar6 = 0;
        xmlXPathFreeObject(iVar4);
      }
      xmlXPathFreeParserContext(puVar1);
    }
  }
  return iVar6;
}
