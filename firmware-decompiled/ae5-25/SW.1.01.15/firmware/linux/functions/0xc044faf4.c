// 功能：将调用转交给 __memzero。
// 名称：tick_cancel_sched_timer
// 地址：0xc044faf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc044fb02) */

void tick_cancel_sched_timer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(&DAT_c0816cc0,0xa8,param_3,param_4);
  return;
}
