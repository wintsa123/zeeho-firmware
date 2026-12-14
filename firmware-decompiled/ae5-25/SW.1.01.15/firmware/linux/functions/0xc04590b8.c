// 功能：把任务迁移到指定 cgroup：校验目标不是无效根、收集任务所在源 css_set 加入迁移集，准备目标 css_set 后执行迁移并清理。
// 名称：cgroup_attach_task
// 地址：0xc04590b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045912c) */

int cgroup_attach_task(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&puStack_20;
  puStack_20 = (undefined1 *)&puStack_20;
  if (((*(undefined1 **)(param_1 + 0xa8) == &DAT_c0841108) && (*(int *)(param_1 + 0x24) != 0)) &&
     (*(short *)(param_1 + 0x84) != 0)) {
    return -0x10;
  }
  disableIRQinterrupts();
  iVar1 = param_2;
  do {
    if (*(char *)(*(int *)(iVar1 + 0x418) + 0xa0) == '\0') {
      cgroup_migrate_add_src_part_0(*(int *)(iVar1 + 0x418),param_1,&puStack_20);
    }
  } while ((param_3 != 0) && (iVar1 = *(int *)(iVar1 + 0x240) + -0x240, param_2 != iVar1));
  enableIRQinterrupts();
  iVar1 = cgroup_migrate_prepare_dst(&puStack_20);
  if (iVar1 == 0) {
    iVar1 = cgroup_migrate(param_2,param_3,*(undefined4 *)(param_1 + 0xa8));
  }
  cgroup_migrate_finish(&puStack_20);
  return iVar1;
}
