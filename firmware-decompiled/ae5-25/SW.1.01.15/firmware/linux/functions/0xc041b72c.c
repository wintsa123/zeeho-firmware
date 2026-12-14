// 功能：PWM 外设省电控制：参数 0/1 写 f0800018=0x1000000/0x1000100，其他参数打印并返回 1。
// 名称：psu_peripheral_pwm
// 地址：0xc041b72c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_peripheral_pwm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x1000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x1000100;
    return 0;
  }
  printk(&DAT_c074c6f8,"psu_peripheral_pwm",0x197,_DAT_f0800018,param_4);
  return 1;
}
