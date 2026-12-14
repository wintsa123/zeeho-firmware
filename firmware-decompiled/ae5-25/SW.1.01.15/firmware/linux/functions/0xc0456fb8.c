// 功能：css 释放工作项：持 cgroup_mutex 摘除父级链表，按根或子系统路径移除/置空 IDR 条目，调用子系统 css_free，最后 RCU 释放 css。
// 名称：css_release_work_fn
// 地址：0xc0456fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_release_work_fn(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -0x54);
  iVar3 = *(int *)(param_1 + -0x50);
  mutex_lock(&DAT_c08175d8);
  piVar2 = *(int **)(param_1 + -0x28);
  iVar1 = *(int *)(param_1 + -0x2c);
  *(uint *)(param_1 + -0x18) = *(uint *)(param_1 + -0x18) | 4;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + -0x28) = 0x200;
  if (iVar3 == 0) {
    cgroup_idr_remove(*(int *)(iVar4 + 0xa8) + 0x13c,*(undefined4 *)(iVar4 + 0x6c));
    *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
    if (*(int *)(iVar4 + 0x78) != 0) {
      *(undefined4 *)(*(int *)(iVar4 + 0x78) + 0x40) = 0;
    }
  }
  else {
    cgroup_idr_replace(iVar3 + 0x54,0,*(undefined4 *)(param_1 + -0x1c));
    if (*(code **)(iVar3 + 0xc) != (code *)0x0) {
      (**(code **)(iVar3 + 0xc))(param_1 + -0x54);
    }
  }
  mutex_unlock(&DAT_c08175d8);
  call_rcu_sched(param_1 + -8,0xc04563c5);
  return;
}
