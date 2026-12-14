// 功能：注册 blkcg 策略：在策略数组中分配 plid、初始化 per-cpu 计数器，并向 cgroup 添加 dfl/legacy 控制文件，失败回滚。
// 名称：blkcg_policy_register
// 地址：0xc052a7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blkcg_policy_register(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;

  mutex_lock(&DAT_c081cb38);
  mutex_lock(&DAT_c081cb24);
  iVar2 = 0;
  if (_DAT_c08480a0 != 0) {
    if (_DAT_c08480a4 != 0) goto LAB_c052a814;
    iVar2 = 1;
  }
  pcVar3 = (code *)param_1[3];
  *param_1 = iVar2;
  *(int **)(&DAT_c08480a0 + iVar2 * 4) = param_1;
  if ((pcVar3 == (code *)0x0) ||
     (puVar4 = DAT_c081cb30, (undefined4 **)DAT_c081cb30 == &DAT_c081cb30)) {
LAB_c052a8d0:
    mutex_unlock(&DAT_c081cb24);
    if ((param_1[1] != 0) && (iVar2 = cgroup_add_dfl_cftypes(&DAT_c081cb44), iVar2 != 0)) {
      warn_slowpath_null("block/blk-cgroup.c",0x54c);
    }
    if ((param_1[2] != 0) && (iVar2 = cgroup_add_legacy_cftypes(&DAT_c081cb44), iVar2 != 0)) {
      warn_slowpath_null("block/blk-cgroup.c",0x54f);
    }
    mutex_unlock(&DAT_c081cb38);
    return 0;
  }
  while( true ) {
    puVar1 = (undefined4 *)(*pcVar3)(0x24000c0);
    if (puVar1 == (undefined4 *)0x0) break;
    (puVar4 + -0x20)[*param_1 + 0x1e] = puVar1;
    *puVar1 = puVar4 + -0x20;
    puVar1[1] = *param_1;
    (*(code *)param_1[4])();
    if ((undefined4 **)*puVar4 == &DAT_c081cb30) goto LAB_c052a8d0;
    pcVar3 = (code *)param_1[3];
    puVar4 = (undefined4 *)*puVar4;
  }
  if ((param_1[3] == 0) || ((undefined4 **)DAT_c081cb30 == &DAT_c081cb30)) {
    *(undefined4 *)(&DAT_c08480a0 + *param_1 * 4) = 0;
  }
  else {
    iVar2 = *param_1;
    puVar4 = DAT_c081cb30;
    do {
      if (puVar4[iVar2 + -2] != 0) {
        (*(code *)param_1[5])();
        puVar4[*param_1 + -2] = 0;
        iVar2 = *param_1;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c081cb30);
    *(undefined4 *)(&DAT_c08480a0 + iVar2 * 4) = 0;
  }
LAB_c052a814:
  mutex_unlock(&DAT_c081cb24);
  mutex_unlock(&DAT_c081cb38);
  return 0xffffffe4;
}
