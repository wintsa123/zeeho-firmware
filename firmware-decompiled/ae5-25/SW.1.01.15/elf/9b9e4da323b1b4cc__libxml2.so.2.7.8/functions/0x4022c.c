// 功能：功能未能确认；可见调用方 xmlDOMWrapFreeCtxt。
// 名称：FUN_0004022c
// 地址：0x4022c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0004022c(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    (*xmlFree)();
  }
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
