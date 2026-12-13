// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000552c8
// 地址：0x552c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000552c8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
