// 功能：将调用转交给 gpiod_get_index。
// 名称：gpiod_get
// 地址：0xc0547e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_get(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  gpiod_get_index(param_1,param_2,0,param_3);
  return;
}
