// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlRaiseError、xmlXPathInit、FUN_00059b58、FUN_00063368、__xmlGenericError，使用字符串 "xpath.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063448
// 地址：0x63448
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00063448(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;

  if (param_2 == 0) {
    __xmlRaiseError(0,0,0,0,0,0xc,1,3,"xpath.c",0x397d,0,0,0,0,0,"NULL context pointer\n");
  }
  else if (param_1 != 0) {
    xmlXPathInit();
    puVar3 = (undefined4 *)(*xmlMalloc)(0x2c);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00059b58(param_2,"creating evaluation context\n");
    }
    else {
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar1;
      puVar3[3] = uVar2;
      puVar3[4] = 0;
      puVar3[5] = uVar4;
      puVar3[6] = uVar1;
      puVar3[7] = uVar2;
      puVar3[7] = 0;
      puVar3[8] = uVar4;
      puVar3[9] = uVar1;
      puVar3[10] = uVar2;
      iVar7 = (*xmlMalloc)(0x28);
      puVar3[7] = iVar7;
      if (iVar7 == 0) {
        (*xmlFree)(puVar3);
        FUN_00059b58(param_2,"creating evaluation context\n");
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[3] = param_2;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 10;
        puVar3[8] = param_1;
      }
    }
    uVar4 = FUN_00063368(puVar3,param_4);
    if (param_3 != (int *)0x0) {
      if (puVar3[4] == 0) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar5,"xmlXPathCompiledEval: evaluation failed\n");
        *param_3 = 0;
      }
      else {
        iVar7 = valuePop(puVar3);
        *param_3 = iVar7;
      }
    }
    if (0 < (int)puVar3[5]) {
      iVar7 = 0;
      while (iVar6 = valuePop(puVar3), iVar6 != 0) {
        iVar7 = iVar7 + 1;
        FUN_0005c024(param_2);
      }
      if ((iVar7 != 0) && ((param_4 != 0 || ((param_3 != (int *)0x0 && (*param_3 != 0)))))) {
        puVar5 = (undefined4 *)__xmlGenericError(0,0);
        pcVar8 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar5,"xmlXPathCompiledEval: %d objects left on the stack.\n",iVar7);
      }
    }
    if (((puVar3[2] != 0) && (param_3 != (int *)0x0)) && (*param_3 != 0)) {
      xmlXPathFreeObject();
      *param_3 = 0;
    }
    puVar3[8] = 0;
    xmlXPathFreeParserContext(puVar3);
    return uVar4;
  }
  return 0xffffffff;
}
