// 功能：功能未能确认；可见对 sched_group_set_shares 的调用。
// 名称：cpu_shares_write_u64
// 地址：0xc0432aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0432ac0) */

void cpu_shares_write_u64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 != 0) {
    param_3 = 0x40000;
  }
  sched_group_set_shares(param_1,param_3);
  return;
}
