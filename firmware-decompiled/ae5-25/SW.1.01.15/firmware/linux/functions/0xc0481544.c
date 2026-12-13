// 功能：功能未能确认；可见对 page_mapped 的调用。
// 名称：page_not_mapped
// 地址：0xc0481544
// 组件：Linux
// 反编译器：Ghidra 12.2

byte page_not_mapped(void)

{
  byte bVar1;

  bVar1 = page_mapped();
  return bVar1 ^ 1;
}
