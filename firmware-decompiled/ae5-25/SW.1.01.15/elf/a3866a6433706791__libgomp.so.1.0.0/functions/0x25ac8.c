// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_self、pthread_getaffinity_np、__sched_cpucount、sysconf，操作全局量 DAT_00042498、DAT_0004243c，根据条件分支处理，返回处理结果。
// 名称：FUN_00025ac8
// 地址：0x25ac8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00025ac8(void)

{
  size_t __setsize;
  cpu_set_t *__cpuset;
  pthread_t __th;
  int iVar1;

  __cpuset = DAT_00042498;
  if (DAT_0004243c != 0) {
    return DAT_000421f0;
  }
  if (DAT_00042498 != (cpu_set_t *)0x0) {
    __th = pthread_self();
    __setsize = DAT_000423c4;
    iVar1 = pthread_getaffinity_np(__th,DAT_000423c4,__cpuset);
    if (iVar1 == 0) {
      iVar1 = __sched_cpucount(__setsize,DAT_00042498);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  iVar1 = sysconf(0x54);
  return iVar1;
}
