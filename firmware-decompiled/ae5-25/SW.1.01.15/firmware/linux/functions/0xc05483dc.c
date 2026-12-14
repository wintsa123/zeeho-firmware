// 功能：释放单条 GPIO：gpio_to_desc 将 GPIO 编号转换为 gpio_desc，随后 gpiod_free 释放其占用并清除描述符状态。
// 名称：gpio_free
// 地址：0xc05483dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpio_free(void)

{
  gpio_to_desc();
  gpiod_free();
  return;
}
