// 功能：功能未能确认。
// 名称：posix_get_hrtimer_res
// 地址：0xc0445d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_get_hrtimer_res(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = DAT_c08008a0;
  return;
}
