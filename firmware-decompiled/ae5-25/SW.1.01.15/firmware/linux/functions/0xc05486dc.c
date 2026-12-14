// 功能：读取 GPIO 输入值的外层接口：调用 gpio_in 读取引脚电平并返回其输出参数，gpio_in 出错时返回 -EINVAL。
// 名称：gpio_in_val
// 地址：0xc05486dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpio_in_val(undefined4 param_1)

{
  int iVar1;
  undefined4 auStack_c [2];

  auStack_c[0] = 0;
  iVar1 = gpio_in(param_1,auStack_c);
  if (iVar1 != 0) {
    auStack_c[0] = 0xffffffea;
  }
  return auStack_c[0];
}
