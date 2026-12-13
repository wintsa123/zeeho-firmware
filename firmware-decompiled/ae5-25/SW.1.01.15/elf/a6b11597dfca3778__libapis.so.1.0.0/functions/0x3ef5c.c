// 功能：功能未能确认；可见对 __aeabi_idivmod 的调用。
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
