// 功能：功能未能确认；可见对 xmlDictFree 的调用。
// 名称：FUN_000bd87c
// 地址：0xbd87c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000bd87c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (*param_1 != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
