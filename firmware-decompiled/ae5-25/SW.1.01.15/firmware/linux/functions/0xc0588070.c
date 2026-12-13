// 功能：功能未能确认；可见对 pset_prop_get 的调用。
// 名称：__fwnode_property_present
// 地址：0xc0588070
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __fwnode_property_present(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return false;
  }
  if ((int *)0xfffff000 < param_1) {
    return false;
  }
  if (*param_1 == 4) {
    iVar1 = pset_prop_get(param_1 + -1);
    return iVar1 != 0;
  }
  return false;
}
