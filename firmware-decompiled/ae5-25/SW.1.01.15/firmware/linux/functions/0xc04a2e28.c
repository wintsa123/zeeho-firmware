// 功能：销毁 inode：若 superblock 定义了 destroy_inode 则调用之，否则调用 __destroy_inode；随后 RCU 延迟释放或直接归还 inode 缓存。
// 名称：destroy_inode
// 地址：0xc04a2e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_inode(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((int *)(param_1 + 0x88) != *(int **)(param_1 + 0x88)) {
                    /* WARNING: Does not return */
    UNRECOVERED_JUMPTABLE = (code *)software_udf(2,0xc04a2e5e);
    (*UNRECOVERED_JUMPTABLE)();
  }
  __destroy_inode();
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x24) + 4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    call_rcu_sched(param_1 + 0xa0,0xc04a23c9);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04a2e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
