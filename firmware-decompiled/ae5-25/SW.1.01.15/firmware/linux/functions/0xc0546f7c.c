// 功能：查询 GPIO 线是否为开源（open source）配置：offset<chip->ngpio 时返回 desc->flags 的位 8 值（(flags&0x1ff)>>8），越界返回 0。
// 名称：gpiochip_line_is_open_source
// 地址：0xc0546f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiochip_line_is_open_source(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 < *(ushort *)(param_1 + 0x44)) {
    uVar1 = (*(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10 + 4) & 0x1ff) >> 8;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
