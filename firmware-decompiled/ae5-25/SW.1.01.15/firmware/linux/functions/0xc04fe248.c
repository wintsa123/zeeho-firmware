// 功能：shm_file_data 的 RCU 释放回调：按分配来源调用 vfree 或 kfree 释放 shm 文件数据。
// 名称：shm_rcu_free
// 地址：0xc04fe248
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shm_rcu_free(uint param_1)

{
  if (param_1 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_1) {
    vfree();
    return;
  }
  kfree();
  return;
}
