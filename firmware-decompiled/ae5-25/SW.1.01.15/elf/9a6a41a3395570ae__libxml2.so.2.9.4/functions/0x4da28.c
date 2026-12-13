// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：xmlDOMWrapNewCtxt
// 地址：0x4da28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlDOMWrapNewCtxt(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(2,2,0,0,"allocating DOM-wrapper context");
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return puVar1;
}
