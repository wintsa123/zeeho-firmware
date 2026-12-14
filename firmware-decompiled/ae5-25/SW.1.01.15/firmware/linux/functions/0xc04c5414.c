// 功能：comm_write：写 /proc/pid/comm；从用户拷贝至多 15 字节到临时缓冲，get_pid_task 取任务后仅当与当前线程同线程组（signal 相同）才调用 __set_task_comm 修改任务名，否则返回 -EINVAL，返回写入字节数。
// 名称：comm_write
// 地址：0xc04c5414
// 组件：Linux
// 反编译器：Ghidra 12.2

uint comm_write(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_28 [16];

  iVar5 = *(int *)(param_1 + 0x10);
  __memzero(auStack_28,0x10);
  uVar6 = param_3;
  if (0xe < param_3) {
    uVar6 = 0xf;
  }
  uVar3 = *(uint *)(((uint)auStack_28 & 0xffffe000) + 8);
  if (!CARRY4(param_2,uVar6) && param_2 + uVar6 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar3 = arm_copy_from_user(auStack_28,param_2,uVar6);
  }
  else {
    uVar3 = uVar6;
  }
  if (uVar3 == 0) {
    iVar5 = get_pid_task(*(undefined4 *)(iVar5 + -0x28),0);
    if (iVar5 == 0) {
      param_3 = 0xfffffffd;
    }
    else {
      if (*(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x338) ==
          *(int *)(iVar5 + 0x338)) {
        __set_task_comm(iVar5,auStack_28,0);
      }
      else {
        param_3 = 0xffffffea;
      }
      piVar4 = (int *)(iVar5 + 8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        __put_task_struct(iVar5);
        return param_3;
      }
    }
  }
  else {
    param_3 = 0xfffffff2;
    __memzero(auStack_28 + (uVar6 - uVar3),uVar3);
  }
  return param_3;
}
