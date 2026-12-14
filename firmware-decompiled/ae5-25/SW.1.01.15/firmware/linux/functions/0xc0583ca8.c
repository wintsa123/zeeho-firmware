// 功能：获取/创建虚拟设备父节点 "virtual"，作为无父设备的 class glue 目录。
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
