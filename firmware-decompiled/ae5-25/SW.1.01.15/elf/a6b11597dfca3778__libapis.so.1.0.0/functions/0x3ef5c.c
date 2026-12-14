// 功能：swap::scaleDown10ToUp()：把整数按 10 向上取整后缩放，即返回 ceil(param_1/10)（非整十时加 10 再除以 10）。
// 名称：scaleDown10ToUp
// 地址：0x3ef5c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::scaleDown10ToUp(int) */

int swap::scaleDown10ToUp(int param_1)

{
  int extraout_r1;

  __aeabi_idivmod(param_1,10);
  if (extraout_r1 != 0) {
    param_1 = param_1 + 10;
  }
  return param_1 / 10;
}
