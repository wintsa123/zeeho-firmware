// 功能：功能未能确认；可见对 console_xoff_xon 的调用。
// 名称：sp_uart_put_char
// 地址：0xc0567b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_uart_put_char(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (4 < param_1) {
    return;
  }
  console_xoff_xon(param_1,0,param_3,param_4,param_4);
  if (param_1 != 0 || _DAT_c0836304 != 1) {
    *(undefined4 *)(&DAT_c0820ca4)[param_1 * 6] = param_2;
  }
  return;
}
