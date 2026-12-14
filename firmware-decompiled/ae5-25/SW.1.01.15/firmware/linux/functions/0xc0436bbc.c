// 功能：从 cfs_rq 红黑树选出下一个调度实体：优先比较 last、skip buddy 与最左节点，并用 wakeup_preempt_entity 判断新唤醒实体能否抢占当前，返回选中的 se。
// 名称：pick_next_entity
// 地址：0xc0436bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

int pick_next_entity(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
LAB_c0436c2e:
    iVar4 = param_2;
    goto LAB_c0436bf0;
  }
  iVar4 = iVar1 + -8;
  if (iVar4 == 0) {
LAB_c0436c26:
    if (param_2 != *(int *)(param_1 + 0x3c)) goto LAB_c0436c2e;
    iVar2 = iVar4;
LAB_c0436c54:
    iVar4 = param_2;
    if (iVar2 == 0) goto LAB_c0436bf0;
  }
  else {
    iVar2 = param_2;
    if (param_2 == 0) {
      if ((iVar4 != *(int *)(param_1 + 0x3c)) || (iVar2 = rb_next(), iVar2 == 0)) {
LAB_c0436bee:
        param_2 = iVar4;
        goto LAB_c0436bf0;
      }
      iVar2 = iVar2 + -8;
      if (iVar2 != 0) goto LAB_c0436c5a;
LAB_c0436c4c:
      iVar2 = param_2;
      param_2 = iVar4;
      goto LAB_c0436c54;
    }
    if ((int)((*(int *)(param_2 + 0x34) - *(int *)(iVar1 + 0x2c)) -
             (uint)(*(uint *)(param_2 + 0x30) < *(uint *)(iVar1 + 0x28))) < 0) goto LAB_c0436c26;
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 != iVar4) goto LAB_c0436bee;
    if (param_2 == iVar1) {
      iVar4 = param_2;
    }
    else {
      iVar3 = rb_next();
      if (iVar3 != 0) {
        if (iVar3 + -8 == 0) goto LAB_c0436c4c;
        if (-1 < (int)((*(int *)(param_2 + 0x34) - *(int *)(iVar3 + 0x2c)) -
                      (uint)(*(uint *)(param_2 + 0x30) < *(uint *)(iVar3 + 0x28)))) {
          iVar2 = iVar3 + -8;
          iVar4 = iVar1;
          goto LAB_c0436c5a;
        }
      }
      iVar4 = iVar1;
    }
  }
LAB_c0436c5a:
  iVar1 = wakeup_preempt_entity(iVar2,iVar4);
  if (iVar1 < 1) {
    param_2 = iVar2;
  }
  else {
    param_2 = iVar4;
  }
LAB_c0436bf0:
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (iVar1 = wakeup_preempt_entity(*(int *)(param_1 + 0x38),iVar4), iVar1 < 1)) {
    param_2 = *(int *)(param_1 + 0x38);
  }
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = wakeup_preempt_entity(*(int *)(param_1 + 0x34),iVar4), iVar1 < 1)) {
    param_2 = *(int *)(param_1 + 0x34);
  }
  clear_buddies(param_1,param_2);
  return param_2;
}
