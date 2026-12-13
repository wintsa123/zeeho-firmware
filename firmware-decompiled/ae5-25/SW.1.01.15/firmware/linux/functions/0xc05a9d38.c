// 功能：功能未能确认；可见对 mtd_is_partition 的调用。
// 名称：mtd_get_device_size
// 地址：0xc05a9d38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 mtd_get_device_size(int param_1)

{
  int iVar1;

  iVar1 = mtd_is_partition();
  if (iVar1 == 0) {
    return *(undefined8 *)(param_1 + 8);
  }
  return *(undefined8 *)(*(int *)(param_1 + 0x238) + 8);
}
