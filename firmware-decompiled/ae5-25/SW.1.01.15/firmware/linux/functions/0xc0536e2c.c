// 功能：功能未能确认；可见对 prandom_warmup 的调用。
// 名称：prandom_seed
// 地址：0xc0536e2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_seed(uint param_1)

{
  DAT_c081d0f4 = DAT_c081d0f4 ^ param_1;
  if (DAT_c081d0f4 < 2) {
    DAT_c081d0f4 = DAT_c081d0f4 + 2;
  }
  prandom_warmup(&DAT_c081d0f4);
  return;
}
