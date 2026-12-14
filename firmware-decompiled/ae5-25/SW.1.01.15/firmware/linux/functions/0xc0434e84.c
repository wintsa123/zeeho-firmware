// 功能：查询进程 CPU 亲和性：按 pid 查找任务，关中断读取 task->cpus_allowed 掩码并写回用户空间，随后释放任务引用。
// 名称：sched_getaffinity
// 地址：0xc0434e84
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_getaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  int iVar1;

  if (__pid == 0) {
    iVar1 = find_process_by_pid_part_0();
  }
  else {
    iVar1 = find_task_by_vpid();
  }
  if (iVar1 == 0) {
    return -3;
  }
  disableIRQinterrupts();
  *(undefined4 *)__cpusetsize = 0;
  return 0;
}
