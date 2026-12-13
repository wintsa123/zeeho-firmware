// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：sched_getaffinity
// 地址：0x41df6ef8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sched_getaffinity(__pid_t __pid,size_t __cpusetsize,cpu_set_t *__cpuset)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((int)__cpusetsize < 0) {
    __cpusetsize = 0x7fffffff;
  }
  uVar1 = FUN_41d88d10(__pid,__cpusetsize);
  if (uVar1 < 0xfffff001) {
    memset((void *)(uVar1 + extraout_r2),0,extraout_r3 - uVar1);
    return 0;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
