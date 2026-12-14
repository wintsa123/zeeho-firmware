// 功能：处理 cgroup.procs 写入：解析用户 pid 字符串，锁定目标 cgroup 与 percpu_rwsem，根据权限与 pid namespace 找到任务，再构造目标 css_set 并以 cgroup_attach_task 迁移。
// 名称：__cgroup_procs_write.constprop.0
// 地址：0xc04591c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0459340) */

int __cgroup_procs_write_constprop_0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_38 [4];
  int iStack_34;
  int aiStack_2c [2];

  uVar2 = strim(param_2);
  iVar3 = kstrtoint(uVar2,0,aiStack_2c);
  if ((iVar3 != 0) || (aiStack_2c[0] < 0)) {
    return -0x16;
  }
  iVar3 = cgroup_kn_lock_live(*param_1,0);
  if (iVar3 == 0) {
    return -0x13;
  }
  percpu_down_write(&DAT_c08410c8);
  if (aiStack_2c[0] == 0) {
    iVar7 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  }
  else {
    iVar7 = find_task_by_vpid();
    if (iVar7 == 0) {
      iVar9 = -3;
      goto LAB_c0459228;
    }
  }
  if (param_4 != 0) {
    iVar7 = *(int *)(iVar7 + 0x208);
  }
  if (((int)((uint)*(byte *)(iVar7 + 0x1b4) << 0x1c) < 0) || (*(int *)(iVar7 + 0xc) << 5 < 0)) {
    iVar9 = -0x16;
  }
  else {
    piVar10 = (int *)(iVar7 + 8);
    HintPreloadData(piVar10);
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + 1;
    iStack_34 = *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x308);
    piVar4 = (int *)get_task_cred(iVar7);
    iVar9 = *(int *)(iStack_34 + 0x14);
    if (((iVar9 == 0) || (iVar9 == piVar4[1])) || (iVar9 == piVar4[3])) {
      iVar9 = 0;
      if (*(undefined1 **)(iVar3 + 0xa8) == &DAT_c0841108) {
        iStack_34 = *(int *)(*(int *)(param_1[1] + 0xc) + 0x5c);
        disableIRQinterrupts();
        iVar9 = cset_cgroup_from_root(*(undefined4 *)(iVar7 + 0x418));
        enableIRQinterrupts();
        for (; ((*(int *)(iVar3 + 0xa8) != *(int *)(iVar9 + 0xa8) ||
                (*(int *)(iVar3 + 0x70) < *(int *)(iVar9 + 0x70))) ||
               (*(int *)(iVar3 + (*(int *)(iVar9 + 0x70) + 0x46) * 4) != *(int *)(iVar9 + 0x6c)));
            iVar9 = *(int *)(iVar9 + 0x24)) {
        }
        iVar6 = kernfs_get_inode(iStack_34,*(undefined4 *)(iVar9 + 0x7c));
        if (iVar6 == 0) {
          iVar9 = -0xc;
        }
        else {
          iVar9 = inode_permission(iVar6,2);
          iput(iVar6);
        }
      }
    }
    else {
      iVar9 = -0xd;
    }
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar6 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      __put_cred(piVar4);
    }
    if (iVar9 == 0) {
      iVar9 = cgroup_attach_task(iVar3,iVar7,param_4);
    }
    HintPreloadData(piVar10);
    do {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_task_struct(iVar7);
    }
  }
LAB_c0459228:
  percpu_up_write(&DAT_c08410c8);
  puVar5 = &DAT_c0817d14;
  puVar8 = &DAT_c06d0dd8;
  while( true ) {
    if ((code *)puVar5[9] != (code *)0x0) {
      (*(code *)puVar5[9])();
    }
    if (puVar8 == &DAT_c06d0df0) break;
    puVar5 = (undefined4 *)*puVar8;
    puVar8 = puVar8 + 1;
  }
  if (iVar9 == 0) {
    iVar9 = param_3;
  }
  cgroup_kn_unlock(*param_1);
  return iVar9;
}
