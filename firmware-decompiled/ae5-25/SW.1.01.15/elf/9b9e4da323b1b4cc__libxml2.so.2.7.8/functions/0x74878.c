// 功能：功能未能确认；可见对 xmlDictFree 的调用。
// 名称：xmlExpFreeCtxt
// 地址：0x74878
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlExpFreeCtxt(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  xmlDictFree(*param_1);
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
