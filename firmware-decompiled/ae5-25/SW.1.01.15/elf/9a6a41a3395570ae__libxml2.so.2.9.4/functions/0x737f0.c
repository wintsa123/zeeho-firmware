// 功能：实现 xmlXPathEval：处理相关业务逻辑；调用 __xmlRaiseError、FUN_00067b88、xmlXPathNewParserContext、FUN_0007362c、__xmlGenericError，使用字符串 "xpath.c"，并访问全局量 DAT_000f72a8，根据条件分支处理。
// 名称：xmlXPathEval
// 地址：0x737f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathEval(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;

  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,0,0,0xc,1,3,"xpath.c",0x3adf,0,0,0,0,0,"NULL context pointer\n");
    iVar7 = 0;
  }
  else {
    if (DAT_000f72a8 == 0) {
      FUN_00067b88();
    }
    puVar2 = (undefined4 *)xmlXPathNewParserContext(param_1,param_2);
    iVar7 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0007362c();
      if (puVar2[4] == 0) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar5,"xmlXPathEval: evaluation failed\n");
        iVar3 = 0;
        bVar1 = false;
      }
      else if (((*(char *)*puVar2 == '\0') || (puVar2[8] == 0)) || (*(int *)(puVar2[8] + 0x18) != 0)
              ) {
        iVar3 = valuePop(puVar2);
        bVar1 = false;
        if (iVar3 != 0) {
          bVar1 = true;
        }
      }
      else {
        xmlXPathErr(puVar2,7);
        iVar3 = 0;
        bVar1 = false;
      }
      iVar7 = 0;
      iVar4 = valuePop(puVar2);
      while (iVar4 != 0) {
        FUN_0006ab20(param_2);
        iVar4 = valuePop(puVar2);
        iVar7 = iVar7 + 1;
      }
      if (iVar7 == 0) {
        bVar1 = false;
      }
      if (bVar1) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar5,"xmlXPathEval: %d object left on the stack\n",iVar7);
      }
      iVar7 = iVar3;
      if (puVar2[2] != 0) {
        iVar7 = 0;
        xmlXPathFreeObject(iVar3);
      }
      xmlXPathFreeParserContext(puVar2);
    }
  }
  return iVar7;
}
