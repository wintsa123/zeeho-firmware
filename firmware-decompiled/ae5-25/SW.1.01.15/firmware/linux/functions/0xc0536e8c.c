// 功能：功能未能确认；可见对 disableIRQinterrupts、prandom_seed_full_state 的调用。
// 名称：__prandom_reseed
// 地址：0xc0536e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __prandom_reseed(int param_1)

{
  disableIRQinterrupts();
  if (DAT_c08480d8 != '\x01' || param_1 != 0) {
    DAT_c08480d8 = '\x01';
    prandom_seed_full_state(&DAT_c081d0f4);
  }
  return;
}
