// 功能：功能未能确认；可见对 prandom_u32_state 的调用。
// 名称：prandom_warmup
// 地址：0xc0536de8
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_warmup(undefined4 param_1)

{
  prandom_u32_state();
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  prandom_u32_state(param_1);
  return;
}
