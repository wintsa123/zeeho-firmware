// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_0008c318
// 地址：0x8c318
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008c318(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0x11,2,0,0,"allocating a PSVI IDC binding item");
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[1] = param_1;
  }
  return puVar1;
}
