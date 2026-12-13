// 功能：功能未能确认；可见调用方 xmlSchemaNewValidCtxt。
// 名称：FUN_0007707a
// 地址：0x7707a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * FUN_0007707a(void)

{
  undefined8 *puVar1;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_0007612c(0,"allocating an item list structure",0);
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
  }
  return puVar1;
}
