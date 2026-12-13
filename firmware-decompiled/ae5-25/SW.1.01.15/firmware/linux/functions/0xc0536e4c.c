// 功能：功能未能确认；可见对 get_random_bytes、prandom_warmup 的调用。
// 名称：prandom_seed_full_state
// 地址：0xc0536e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_seed_full_state(uint *param_1)

{
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;

  get_random_bytes(&uStack_18,0x10);
  if (uStack_18 < 2) {
    uStack_18 = uStack_18 + 2;
  }
  *param_1 = uStack_18;
  if (uStack_14 < 8) {
    uStack_14 = uStack_14 + 8;
  }
  param_1[1] = uStack_14;
  if (uStack_10 < 0x10) {
    uStack_10 = uStack_10 + 0x10;
  }
  param_1[2] = uStack_10;
  if (uStack_c < 0x80) {
    uStack_c = uStack_c + 0x80;
  }
  param_1[3] = uStack_c;
  prandom_warmup(param_1);
  return;
}
