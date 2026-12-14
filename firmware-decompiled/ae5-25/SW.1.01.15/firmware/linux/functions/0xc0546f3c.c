// 功能：查询 GPIO 线是否被用作中断：offset<chip->ngpio 时返回 desc->flags 的位 9 值（(flags&0x3ff)>>9），越界返回 0。
// 名称：gpiochip_line_is_irq
// 地址：0xc0546f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiochip_line_is_irq(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < *(ushort *)(param_1 + 0x44)) {
    uVar1 = (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10 + 4) & 0x3ff) >> 9;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
