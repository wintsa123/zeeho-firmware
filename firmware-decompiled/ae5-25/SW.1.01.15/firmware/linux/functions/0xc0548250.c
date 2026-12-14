// 功能：批量设置 GPIO 数组的原始电平且允许睡眠上下文：count 为 0 直接返回，否则调用 gpiod_set_array_value_complex(raw=1,cansleep=1)。
// 名称：gpiod_set_raw_array_value_cansleep
// 地址：0xc0548250
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_raw_array_value_cansleep(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  gpiod_set_array_value_complex(1,1,param_1,param_2,param_3);
  return;
}
