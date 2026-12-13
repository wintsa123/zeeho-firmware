// 功能：功能未能确认；时钟框架的注册路径（clk_hw_register_gpio_mux），调用 clk_register_gpio。
// 名称：clk_hw_register_gpio_mux
// 地址：0xc0550c74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_register_gpio_mux(void)

{
  undefined4 uVar1;
  int in_r3;

  if (in_r3 == 2) {
    uVar1 = clk_register_gpio();
  }
  else {
    printk(&DAT_c0763ee0);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
