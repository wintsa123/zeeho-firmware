// 功能：功能未能确认；可见对 xmlListClear 的调用。
// 名称：xmlListMerge
// 地址：0x502fc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListMerge(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    FUN_000500e4();
  }
  xmlListClear(param_2);
  return;
}
