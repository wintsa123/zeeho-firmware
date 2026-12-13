// 功能：功能未能确认；可见对 ERR_get_state 的调用。
// 名称：err_clear_last_constant_time
// 地址：0x1b91d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void err_clear_last_constant_time(uint param_1)

{
  ERR_STATE *pEVar1;

  pEVar1 = ERR_get_state();
  if (pEVar1 != (ERR_STATE *)0x0) {
    pEVar1->err_flags[pEVar1->top] =
         pEVar1->err_flags[pEVar1->top] | ~((int)(param_1 - 1 & ~param_1) >> 0x1f) & 2U;
  }
  return;
}
