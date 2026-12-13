// 功能：功能未能确认；可见对 __do_once_start、prandom_seed_full_state 的调用。
// 名称：bpf_user_rnd_init_once
// 地址：0xc045ec04
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_user_rnd_init_once(void)

{
  int iVar1;
  undefined1 auStack_c [8];

  iVar1 = __do_once_start(0xc08422f0,auStack_c);
  if (iVar1 != 0) {
    prandom_seed_full_state(&DAT_c0818724);
    __do_once_done(0xc08422f0,&DAT_c0818700,auStack_c);
  }
  return;
}
