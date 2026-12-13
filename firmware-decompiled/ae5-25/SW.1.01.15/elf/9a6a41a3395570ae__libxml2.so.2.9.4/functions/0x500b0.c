// 功能：功能未能确认；可见对 xmlListClear 的调用。
// 名称：FUN_000500b0
// 地址：0x500b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000500b0(undefined4 *param_1)

{
  xmlListClear();
  (*xmlFree)(*param_1);
  (*xmlFree)(param_1);
  return;
}
