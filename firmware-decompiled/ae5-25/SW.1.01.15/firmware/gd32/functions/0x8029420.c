// 功能：返回 0x20005da4 的变长缓冲区，长度为首字节加一，供信号 0x3f 使用。
// 名称：FUN_08029420
// 地址：0x8029420
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08029420(undefined4 *param_1)

{
  *param_1 = &DAT_20005da4;
  return DAT_20005da4 + 1;
}
