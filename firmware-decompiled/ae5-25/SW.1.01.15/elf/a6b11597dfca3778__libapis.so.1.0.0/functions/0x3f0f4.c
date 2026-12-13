// 功能：功能未能确认；可见对 __aeabi_idivmod 的调用。
// 名称：kmh_to_mph
// 地址：0x3f0f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::kmh_to_mph(int) */

int swap::kmh_to_mph(int param_1)

{
  int extraout_r1;
  int iVar1;

  iVar1 = (param_1 * 0x26d) / 1000;
  __aeabi_idivmod(param_1 * 0x26d,10000,param_1 * -0x41893729);
  if (0 < extraout_r1) {
    iVar1 = iVar1 + 10;
  }
  return iVar1;
}
