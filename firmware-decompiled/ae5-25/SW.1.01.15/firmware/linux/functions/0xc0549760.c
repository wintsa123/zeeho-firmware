// 功能：GPIO 上下拉接口：mode(param_2) 为 0 时直接返回 0，否则调用 gpio_pupd.part.0 设置上下拉并返回结果。
// 名称：gpio_pupd
// 地址：0xc0549760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_pupd(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = gpio_pupd_part_0();
  return uVar1;
}
