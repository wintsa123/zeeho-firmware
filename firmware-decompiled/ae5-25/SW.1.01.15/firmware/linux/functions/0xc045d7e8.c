// 功能：延迟统计子系统初始化：创建 task_delay_info slab 缓存，并在未禁用统计时为 init 任务分配统计结构。
// 名称：delayacct_init
// 地址：0xc045d7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delayacct_init(void)

{
  _DAT_c08422e4 = kmem_cache_create("task_delay_info",0x40,8,0x40000,0);
  DAT_c08041b8 = 0;
  if (DAT_c08008dc == 0) {
    return;
  }
  __delayacct_tsk_init(&DAT_c0803d70);
  return;
}
