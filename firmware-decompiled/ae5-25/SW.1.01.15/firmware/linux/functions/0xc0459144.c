// 功能：把任务迁移到所有已挂载 cgroup 层级中对应的 cgroup：持 cgroup_mutex 和 percpu_rwsem，遍历 cgroup 根列表逐层计算目标 cgroup 并调用 cgroup_attach_task。
// 名称：cgroup_attach_task_all
// 地址：0xc0459144
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_attach_task_all(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  mutex_lock(&DAT_c08175d8);
  percpu_down_write(&DAT_c08410c8);
  puVar3 = DAT_c0817610;
  if ((undefined4 **)DAT_c0817610 != &DAT_c0817610) {
    do {
      if (puVar3 + -0x4c != (undefined4 *)&DAT_c0841108) {
        disableIRQinterrupts();
        uVar1 = cset_cgroup_from_root(*(undefined4 *)(param_1 + 0x418),puVar3 + -0x4c);
        enableIRQinterrupts();
        iVar2 = cgroup_attach_task(uVar1,param_2,0);
        if (iVar2 != 0) goto LAB_c04591a6;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0817610);
  }
  iVar2 = 0;
LAB_c04591a6:
  percpu_up_write(&DAT_c08410c8);
  mutex_unlock(&DAT_c08175d8);
  return iVar2;
}
