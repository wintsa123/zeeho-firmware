// 功能：功能未能确认；可见调用方 xmlSchemaNewParserCtxt。
// 名称：FUN_000771fc
// 地址：0x771fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000771fc(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x84);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0007612c(0,"allocating schema parser context",0);
  }
  else {
    memset(puVar1 + 1,0,0x80);
    *puVar1 = 1;
    iVar2 = FUN_0007707a();
    puVar1[0x20] = iVar2;
    if (iVar2 == 0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
