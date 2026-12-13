// 功能：功能未能确认。
// 名称：xfrm_replay_timer_handler
// 地址：0xc068daec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068db08) */
/* WARNING: Removing unreachable block (ram,0xc068db10) */

void xfrm_replay_timer_handler(int param_1)

{
  if (*(char *)(param_1 + 0x84) == '\x02') {
    *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 1;
    return;
  }
  return;
}
