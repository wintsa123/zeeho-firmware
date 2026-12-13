// 功能：功能未能确认；可见对 xmlDictCreate、xmlDictLookup 的调用。
// 名称：xmlSchemaNewParserCtxt
// 地址：0x82b14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaNewParserCtxt(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_000771fc();
    if (iVar1 != 0) {
      uVar2 = xmlDictCreate();
      *(undefined4 *)(iVar1 + 0x50) = uVar2;
      uVar2 = xmlDictLookup(uVar2,param_1,0xffffffff);
      *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    }
  }
  return iVar1;
}
