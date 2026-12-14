// 功能：sem_array 的 RCU 释放回调：按分配来源调用 vfree 或 kfree 释放信号量集合内存。
// 名称：sem_rcu_free
// 地址：0xc04fc920
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sem_rcu_free(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
