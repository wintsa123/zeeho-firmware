// 功能：把 GPIO 描述符转为全局 GPIO 编号：返回 chip->base（+0x18c）加上 (desc 地址 - chip->descs 数组（+0x188）)>>4 的索引。
// 名称：desc_to_gpio
// 地址：0xc0545af0
// 组件：Linux
// 反编译器：Ghidra 12.2

int desc_to_gpio(int *param_1)

{
  return *(int *)(*param_1 + 0x18c) + ((int)param_1 - *(int *)(*param_1 + 0x188) >> 4);
}
