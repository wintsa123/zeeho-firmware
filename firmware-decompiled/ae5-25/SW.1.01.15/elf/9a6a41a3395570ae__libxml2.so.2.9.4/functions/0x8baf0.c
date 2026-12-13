// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_0008baf0
// 地址：0x8baf0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * FUN_0008baf0(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    __xmlSimpleError(0x10,2,0,0,"allocating an item list structure");
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
  }
  return puVar1;
}
