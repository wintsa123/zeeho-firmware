// 功能：功能未能确认；可见对 __gpiod_free 的调用。
// 名称：gpiochip_free_own_desc
// 地址：0xc0545d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiochip_free_own_desc(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  __gpiod_free();
  return;
}
