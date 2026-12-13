// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_000a1f78
// 地址：0xa1f78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a1f78(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0xf,2,0,0,"allocating particle component");
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[5] = 0;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0x19;
    puVar1[4] = 1;
    puVar1[5] = 1;
  }
  return puVar1;
}
