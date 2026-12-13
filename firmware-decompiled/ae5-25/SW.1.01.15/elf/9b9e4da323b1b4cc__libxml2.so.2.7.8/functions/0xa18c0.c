// 功能：功能未能确认；可见对 xmlDictFree 的调用。
// 名称：FUN_000a18c0
// 地址：0xa18c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a18c0(int *param_1)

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
