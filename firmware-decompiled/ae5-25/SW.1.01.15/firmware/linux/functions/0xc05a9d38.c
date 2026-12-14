// 功能：获取 MTD 所属设备总容量：若为分区则返回父设备 size，否则返回自身 size 字段。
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
