// 功能：功能未能确认；可见对 kobject_create_and_add 的调用。
// 名称：virtual_device_parent
// 地址：0xc0583ca8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void virtual_device_parent(void)

{
  if (_DAT_c0849798 == 0) {
    _DAT_c0849798 = kobject_create_and_add("virtual",_DAT_c0849794 + 8);
    return;
  }
  return;
}
