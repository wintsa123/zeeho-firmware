// 功能：开机时遍历进程线程归一化调度状态：跳过内核线程（0x200000 标志），实时任务（prio<100）用 __sched_setscheduler 改回普通策略，普通任务用 set_user_nice 把 nice 归零。
// 名称：normalize_rt_tasks
// 地址：0xc04352b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void normalize_rt_tasks(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_50 [52];

  mmioset(auStack_50,0,0x30);
  puVar3 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar3 != &DAT_c0803d70) {
    do {
      piVar1 = *(int **)(puVar3[0xce] + 0xc);
      if (piVar1 != (int *)(puVar3[0xce] + 0xc)) {
        do {
          if ((piVar1[-0x8f] & 0x200000U) == 0) {
            piVar1[-0x7e] = 0;
            piVar1[-0x7d] = 0;
            if (piVar1[-0x8c] < 100) {
              __sched_setscheduler(piVar1 + -0x92,auStack_50,0);
            }
            else {
              iVar2 = piVar1[-0x8b];
              if (iVar2 + -0x78 < 0 != (iVar2 == 0x78 && SBORROW4(iVar2,0x78))) {
                set_user_nice_part_0(piVar1 + -0x92,0);
              }
            }
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)(puVar3[0xce] + 0xc));
      }
      puVar3 = (undefined4 *)(puVar3[0x5c] + -0x170);
    } while (puVar3 != &DAT_c0803d70);
  }
  return;
}
