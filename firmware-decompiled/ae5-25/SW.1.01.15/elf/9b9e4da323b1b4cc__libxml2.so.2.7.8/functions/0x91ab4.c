// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlReaderWalker
// 地址：0x91ab4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlReaderWalker(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0xc0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"xmlNewTextReader : malloc failed\n");
    }
    else {
      memset(puVar1 + 2,0,0xb8);
      puVar1[1] = param_1;
      *puVar1 = 0;
      puVar1[3] = 2;
      uVar3 = xmlDictCreate();
      puVar1[0x16] = uVar3;
    }
  }
  return puVar1;
}
