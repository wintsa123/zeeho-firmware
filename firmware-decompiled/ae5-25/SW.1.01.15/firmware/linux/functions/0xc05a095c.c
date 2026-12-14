// 功能：判断 sense 是否表示介质不存在（NOT READY/MEDIUM NOT PRESENT），命中时更新设备可移动/无介质标志、清零磁盘容量并返回 1。
// 名称：media_not_present
// 地址：0xc05a095c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 media_not_present(int param_1,byte *param_2)

{
  if ((((param_2 == (byte *)0x0) || ((*param_2 & 0x70) != 0x70)) || ((param_2[1] & 0xfb) != 2)) ||
     (param_2[2] != 0x3a)) {
    return 0;
  }
  if (*(char *)(param_1 + 0x178) != '\0') {
    *(byte *)(*(int *)(param_1 + 4) + 0xa8) = *(byte *)(*(int *)(param_1 + 4) + 0xa8) | 2;
  }
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0xa8) << 0x1f) < 0) {
    *(undefined1 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    return 1;
  }
  return 1;
}
