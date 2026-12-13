// 功能：功能未能确认；可见对 remove_class_attrs、kset_unregister 的调用。
// 名称：class_destroy
// 地址：0xc0586138
// 组件：Linux
// 反编译器：Ghidra 12.2

void class_destroy(uint param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0xfffff001) {
    remove_class_attrs();
    kset_unregister(*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  return;
}
