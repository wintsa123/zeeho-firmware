// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00012174
// 地址：0x12174
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined8 FUN_00012174(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}
