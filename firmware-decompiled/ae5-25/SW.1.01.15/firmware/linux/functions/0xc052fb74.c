// 功能：功能未能确认；可见对 kobject_del_part_0、kobject_put 的调用。
// 名称：kset_unregister
// 地址：0xc052fb74
// 组件：Linux
// 反编译器：Ghidra 12.2

void kset_unregister(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  param_1 = param_1 + 8;
  if (param_1 != 0) {
    kobject_del_part_0(param_1);
  }
  kobject_put(param_1);
  return;
}
