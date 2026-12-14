// 功能：clone 系统调用实现：按 flags 校验、调用 copy_process 创建任务，处理 CLONE_VFORK 等待、wake_up_new_task、ptrace 事件并返回 pid。
// 名称：_do_fork
// 地址：0xc041e978
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _do_fork(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];

  if ((int)(param_1 << 8) < 0) {
    iVar7 = 0;
  }
  else {
    if ((int)(param_1 << 0x11) < 0) {
      uVar2 = 0x20;
      iVar7 = 2;
    }
    else if ((param_1 & 0xff) == 0x11) {
      uVar2 = 0x10;
      iVar7 = 1;
    }
    else {
      uVar2 = 0x40;
      iVar7 = 3;
    }
    if ((uVar2 & *(uint *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x10)) == 0) {
      iVar7 = 0;
    }
  }
  if (((((~param_1 & 0x20200) == 0) || ((~param_1 & 0x10000200) == 0)) ||
      ((param_1 & 0x10800) == 0x10000)) || ((param_1 & 0x900) == 0x800)) {
    return 0xffffffea;
  }
  uStack_38 = 0xffffffff;
  uStack_40 = 0;
  iStack_3c = iVar7;
  uVar2 = copy_process_part_0(param_1,param_2,param_3,param_5);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  uVar3 = get_task_pid(uVar2,0);
  uVar4 = pid_vnr();
  if ((int)(param_1 << 0xb) < 0) {
    __put_user_4(param_4,*(int *)(((uint)&uStack_40 & 0xffffe000) + 8) + -1,uVar4);
  }
  if ((param_1 & 0x4000) == 0) {
    wake_up_new_task(uVar2);
    if (iVar7 == 0) goto LAB_c041ea2e;
LAB_c041eb44:
    iVar5 = task_active_pid_ns(*(undefined4 *)
                                (*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 500));
    uVar6 = 0;
    if (iVar5 != 0) {
      uVar6 = pid_nr_ns(uVar3);
    }
    iVar5 = *(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
    if ((1 << iVar7 + 3 & *(uint *)(iVar5 + 0x10)) != 0) {
      *(undefined4 *)(iVar5 + 0x3ac) = uVar6;
      ptrace_notify(iVar7 << 8 | 5);
    }
    if ((param_1 & 0x4000) == 0) goto LAB_c041ea2e;
  }
  else {
    piVar8 = (int *)(uVar2 + 8);
    *(undefined4 **)(uVar2 + 0x250) = &uStack_2c;
    HintPreloadData(piVar8);
    uStack_2c = 0;
    __init_waitqueue_head(auStack_28,"&x->wait",&DAT_c0837ba0);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    wake_up_new_task(uVar2);
    if (iVar7 != 0) goto LAB_c041eb44;
  }
  piVar8 = (int *)(uVar2 + 8);
  iVar7 = *(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
  *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) | 0x40000000;
  iVar7 = wait_for_completion_killable(&uStack_2c);
  iVar5 = *(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
  *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0xbfffffff;
  if ((_DAT_c083fdc0 != 0) &&
     (iVar5 = freezing_slow_path(*(undefined4 *)(((uint)&uStack_40 & 0xffffe000) + 0xc)), iVar5 != 0
     )) {
    __refrigerator(0);
  }
  if (iVar7 != 0) {
    *(undefined4 *)(uVar2 + 0x250) = 0;
  }
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar5 = *piVar8;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    __put_task_struct(uVar2);
  }
  if (iVar7 == 0) {
    iVar7 = task_active_pid_ns(*(undefined4 *)
                                (*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 500));
    uVar6 = 0;
    if (iVar7 != 0) {
      uVar6 = pid_nr_ns(uVar3);
    }
    iVar7 = *(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc);
    if (*(int *)(iVar7 + 0x10) << 0x17 < 0) {
      *(undefined4 *)(iVar7 + 0x3ac) = uVar6;
      ptrace_notify(0x505);
    }
  }
LAB_c041ea2e:
  put_pid(uVar3);
  return uVar4;
}
