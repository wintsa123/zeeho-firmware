// 功能：功能未能确认；可见对 __xmlSimpleError、xmlDictCreate 的调用。
// 名称：xmlSchemaNewValidCtxt
// 地址：0x995fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlSchemaNewValidCtxt(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0x11,2,0,0,"allocating validation context");
  }
  else {
    memset(puVar1 + 1,0,200);
    *puVar1 = 2;
    uVar2 = xmlDictCreate();
    puVar1[0x27] = uVar2;
    uVar2 = FUN_0008baf0();
    puVar1[5] = param_1;
    puVar1[0x2d] = uVar2;
  }
  return puVar1;
}
