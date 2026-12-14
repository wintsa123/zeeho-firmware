// 功能：实现 swap_Direction：复制、移动或整理数据；读写参数对象字段。
// 名称：swap_Direction
// 地址：0x10a10
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void swap_Direction(byte *param_1)

{
  *param_1 = (byte)((*param_1 & 3) << 2) | (byte)((*param_1 & 0xf) >> 2);
  return;
}
