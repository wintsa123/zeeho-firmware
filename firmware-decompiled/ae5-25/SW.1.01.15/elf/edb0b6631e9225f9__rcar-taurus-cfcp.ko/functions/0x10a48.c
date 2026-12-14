// 功能：实现 swap_LinkDirection：复制、移动或整理数据；根据条件分支处理，读写参数对象字段。
// 名称：swap_LinkDirection
// 地址：0x10a48
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void swap_LinkDirection(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1 & 0xdf;
  if (-1 < (int)((uint)*param_1 << 0x1a)) {
    bVar1 = bVar1 | 0x20;
  }
  *param_1 = bVar1;
  return;
}
