// 功能：返回 0x20005ba0 的变长缓冲区，长度为首字节加一，供信号 0x3e 的发送路径使用。
// 名称：FUN_08029390
// 地址：0x8029390
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08029390(undefined4 *param_1)

{
  *param_1 = &DAT_20005ba0;
  return DAT_20005ba0 + 1;
}
