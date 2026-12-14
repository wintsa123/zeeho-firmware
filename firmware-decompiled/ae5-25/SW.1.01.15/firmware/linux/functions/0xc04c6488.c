// 功能：读取 /proc/pid/task 目录：输出 . 与 ..，用 pid_task 根据 pid 取 task，再由 task->thread_group 链表枚举各线程；根据保存的读取位置（file+0x70/0x74）通过 find_task_by_pid_ns 恢复进度，为每个线程用 snprintf("%d", tid) 生成名字并 proc_fill_cache(proc_task_instantiate) 输出；空间不足时记录当前线程位置供下次继续。
// 名称：proc_task_readdir
// 地址：0xc04c6488
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_task_readdir(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char acStack_35 [17];

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(*(int *)(iVar4 + -0x28) + 8) == 0) {
    return 0xfffffffe;
  }
  iVar6 = param_2[2];
  iVar7 = param_2[3];
  if (iVar6 == 0 && iVar7 == 0) {
    iVar6 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar6,iVar7,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar6 != 0) {
      return 0;
    }
    param_2[2] = 1;
    param_2[3] = 0;
LAB_c04c64dc:
    iVar6 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),
                                0,4);
    if (iVar6 != 0) {
      return 0;
    }
    param_2[2] = 2;
    param_2[3] = 0;
  }
  else if (iVar7 == 0 && iVar6 == 1) goto LAB_c04c64dc;
  iVar6 = *(int *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x1c) + 600);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  uVar5 = param_2[2] - 2;
  if (param_2[3] + -1 + (uint)(1 < (uint)param_2[2]) != 0) {
    return 0;
  }
  iVar4 = pid_task(*(undefined4 *)(iVar4 + -0x28),0);
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar6 == 0 || uVar5 == 0) {
    iVar7 = *(int *)(iVar4 + 0x338);
  }
  else {
    iVar6 = find_task_by_pid_ns(iVar6,uVar3);
    iVar7 = *(int *)(iVar4 + 0x338);
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x338) == iVar7)) {
LAB_c04c66b8:
      piVar2 = (int *)(iVar6 + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      goto joined_r0xc04c65a0;
    }
  }
  if (*(uint *)(iVar7 + 8) <= uVar5) {
    return 0;
  }
  iVar6 = *(int *)(iVar4 + 0x208);
  do {
    if (uVar5 == 0) goto LAB_c04c66b8;
    uVar5 = uVar5 - 1;
    iVar6 = *(int *)(iVar6 + 0x240) + -0x240;
  } while (*(int *)(iVar4 + 0x208) != iVar6);
  iVar6 = 0;
joined_r0xc04c65a0:
  while( true ) {
    if (iVar6 == 0) {
      return 0;
    }
    iVar4 = __task_pid_nr_ns(iVar6,0,uVar3);
    iVar7 = snprintf(acStack_35,0xd,"%d",iVar4);
    iVar7 = proc_fill_cache(param_1,param_2,acStack_35,iVar7,0xc04c5ead,iVar6,0);
    if (iVar7 == 0) break;
    iVar4 = 0;
    if (*(int *)(iVar6 + 0x224) != 0) {
      iVar7 = *(int *)(iVar6 + 0x240);
      iVar4 = iVar7 + -0x240;
      piVar2 = (int *)(iVar7 + -0x238);
      HintPreloadData(piVar2);
      if (*(int *)(iVar7 + -0xa0) < 0) {
        do {
          ExclusiveAccess(piVar2);
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
      }
      else {
        iVar4 = 0;
      }
    }
    piVar2 = (int *)(iVar6 + 8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar7 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      __put_task_struct(iVar6);
    }
    uVar5 = param_2[2];
    param_2[2] = uVar5 + 1;
    param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar5);
    iVar6 = iVar4;
  }
  *(int *)(param_1 + 0x70) = iVar4;
  *(int *)(param_1 + 0x74) = iVar4 >> 0x1f;
  piVar2 = (int *)(iVar6 + 8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar4 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(iVar6);
    return 0;
  }
  return 0;
}
