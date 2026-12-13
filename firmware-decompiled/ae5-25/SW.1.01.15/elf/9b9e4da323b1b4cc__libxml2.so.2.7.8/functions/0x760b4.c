// 功能：功能未能确认；可见对 xmlSchemaFreeValue 的调用。
// 名称：FUN_000760b4
// 地址：0x760b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000760b4(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    xmlSchemaFreeValue();
  }
  (*xmlFree)(param_1);
  return;
}
