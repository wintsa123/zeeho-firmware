// 功能：优先级继承下调整任务优先级：取 rt_mutex 的最高优先级 waiter（rt_mutex_get_top_task），更新任务 prio/static_prio，必要时从旧 rq 出队、切换调度类并重新入队，最后触发抢占。
// 名称：rt_mutex_setprio
// 地址：0xc04346b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_setprio(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar5 = DAT_c0809cbc;
  if (0x8c < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0434822);
    (*pcVar1)();
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 2) {
    do {
      do {
      } while (*(int *)(param_1 + 0x14) == 2);
      iVar6 = *(int *)(param_1 + 0x14);
    } while (iVar6 == 2);
  }
  if (DAT_c0809cc0 == param_1) {
    if (DAT_c0809cbc != param_1) {
      warn_slowpath_null("kernel/sched/core.c",0xe55);
    }
    if (*(int *)(param_1 + 0x390) == 0) {
      return;
    }
    warn_slowpath_null("kernel/sched/core.c",0xe56);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x18);
  iVar8 = *(int *)(param_1 + 0x28);
  if (param_2 == iVar7) {
    uVar4 = 2;
  }
  else {
    uVar4 = 6;
  }
  if (iVar6 == 1) {
    iVar2 = iVar8;
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
      iVar2 = *(int *)(param_1 + 0x28);
    }
    (**(code **)(iVar2 + 8))(&DAT_c0809868,param_1);
  }
  if (param_1 == iVar5) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))(&DAT_c0809868,param_1);
  }
  if (param_2 < 0) {
    iVar2 = rt_mutex_get_top_task(param_1);
    if (*(int *)(param_1 + 0x20) < 0) {
      uVar3 = 0;
      if (iVar2 != 0) {
        if ((int)((*(int *)(iVar2 + 0xfc) - *(int *)(param_1 + 0xfc)) -
                 (uint)(*(uint *)(iVar2 + 0xf8) < *(uint *)(param_1 + 0xf8))) < 0)
        goto LAB_c0434856;
        uVar3 = 0;
      }
    }
    else {
LAB_c0434856:
      uVar4 = uVar4 | 0x10;
      uVar3 = 1;
    }
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    *(undefined ***)(param_1 + 0x28) = &PTR_PTR_c06d04e8;
    goto LAB_c0434724;
  }
  if (param_2 < 100) {
    if (iVar7 < 0) {
      *(undefined4 *)(param_1 + 0x108) = 0;
LAB_c0434896:
      uVar4 = uVar4 | 8;
    }
    else if (iVar7 < param_2) goto LAB_c0434896;
    *(undefined ***)(param_1 + 0x28) = &PTR_DAT_c06d04a0;
    goto LAB_c0434724;
  }
  if (iVar7 < 0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
LAB_c0434888:
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  else if (iVar7 < 100) goto LAB_c0434888;
  *(undefined **)(param_1 + 0x28) = &DAT_c06d043c;
LAB_c0434724:
  *(int *)(param_1 + 0x18) = param_2;
  if (iVar6 == 1) {
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
    }
    (**(code **)(*(int *)(param_1 + 0x28) + 4))(&DAT_c0809868,param_1,uVar4);
  }
  if (param_1 == iVar5) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x20))(&DAT_c0809868);
    iVar5 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x28);
  }
  if (iVar8 == iVar5) {
    if (iVar7 != *(int *)(param_1 + 0x18) || *(int *)(param_1 + 0x18) < 0) {
      (**(code **)(iVar8 + 0x38))(&DAT_c0809868,param_1,iVar7);
      return;
    }
  }
  else {
    if (*(code **)(iVar8 + 0x30) != (code *)0x0) {
      (**(code **)(iVar8 + 0x30))(&DAT_c0809868,param_1);
      iVar5 = *(int *)(param_1 + 0x28);
    }
    (**(code **)(iVar5 + 0x34))(&DAT_c0809868,param_1);
  }
  return;
}
