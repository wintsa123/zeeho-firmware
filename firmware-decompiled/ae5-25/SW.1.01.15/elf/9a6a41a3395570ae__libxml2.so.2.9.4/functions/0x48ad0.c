// 功能：功能未能确认；可见对 xmlFreeNs 的调用。
// 名称：FUN_00048ad0
// 地址：0x48ad0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00048ad0(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    xmlFreeNs(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
