// 功能：决定 sdev sysfs 属性是否可见，根据 host 能力与属性掩码返回权限或 0。
// 名称：scsi_sdev_attr_is_visible
// 地址：0xc059cfac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 scsi_sdev_attr_is_visible(int param_1,undefined *param_2)

{
  if (param_2 == &DAT_c0822458) {
    if (*(int *)(*(int *)(*(int *)(param_1 + -0xf0) + 0x4c) + 0x4c) == 0) {
      return 0x124;
    }
  }
  else if ((param_2 == &DAT_c0822468) &&
          (*(int *)(*(int *)(*(int *)(param_1 + -0xf0) + 0x4c) + 0x4c) == 0)) {
    return 0;
  }
  return *(undefined2 *)(param_2 + 4);
}
