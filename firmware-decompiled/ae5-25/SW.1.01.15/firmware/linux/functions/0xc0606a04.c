// 功能：判断 HID 设备是否在忽略列表中：调用内部匹配函数检查设备是否命中内置忽略表。
// 名称：hid_ignore
// 地址：0xc0606a04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_ignore(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xdd0) << 1 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xdd0) << 0x1d < 0) {
    return 1;
  }
  uVar1 = hid_ignore_part_0();
  return uVar1;
}
