// 功能：通过过程链接表转发对 sched_getaffinity 的调用。
// 名称：sched_getaffinity
// 地址：0x2e02c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sched_getaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  iVar1 = sched_getaffinity(__pid,__cpusetsize,__cpuset);
  return iVar1;
}
