// 功能：注册 GPIO gate 时钟 hw：调用 clk_register_gpio 并传入 gate ops（DAT_c06ec32c），返回 hw 或错误指针
// 名称：clk_hw_register_gpio_gate
// 地址：0xc0550c44
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_hw_register_gpio_gate
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined1 param_5,undefined4 param_6)

{
  int *piVar1;
  int aiStack_1c [2];

  piVar1 = (int *)0x0;
  if (param_3 != 0) {
    piVar1 = aiStack_1c;
  }
  aiStack_1c[0] = param_3;
  clk_register_gpio(param_1,param_2,piVar1,param_3 != 0,param_4,param_5,param_6,&DAT_c06ec32c);
  return;
}
