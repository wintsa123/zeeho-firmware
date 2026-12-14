// 功能：释放调度组：依次释放 CFS 与 RT 调度实体的资源，再从调度组缓存归还 task_group。
// 名称：sched_free_group
// 地址：0xc0432a14
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_free_group(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  free_fair_sched_group();
  free_rt_sched_group(param_1);
  kmem_cache_free(DAT_c0800858,param_1,extraout_r2,param_4);
  return;
}
