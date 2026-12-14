// 功能：cgroup 层级 remount 实现：解析新挂载选项并与现有 root 配置比较，若需要重新绑定控制器则调用 rebind_subsystems，失败打印原因并释放解析结果。
// 名称：cgroup_remount
// 地址：0xc0459c18
// 组件：Linux
// 反编译器：Ghidra 12.2

int cgroup_remount(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 *apuStack_40 [2];
  ushort auStack_38 [2];
  int iStack_34;
  char *pcStack_30;
  char *pcStack_28;

  puVar4 = *(undefined1 **)(*(int *)(*param_1 + 0x40) + 0xa8);
  if (puVar4 == &DAT_c0841108) {
    printk(&DAT_c0751720);
    return -0x16;
  }
  cgroup_lock_and_drain_offline(0xc0841118);
  iVar1 = parse_cgroupfs_options(param_3,auStack_38);
  if (iVar1 == 0) {
    uVar6 = (uint)auStack_38[0];
    uVar3 = *(uint *)(puVar4 + 4);
    if ((uVar6 != uVar3) || (pcStack_30 != (char *)0x0)) {
      iVar1 = *(int *)(((uint)apuStack_40 & 0xffffe000) + 0xc);
      printk(&DAT_c0751744,*(undefined4 *)(iVar1 + 0x1ec),iVar1 + 0x30c);
      uVar3 = *(uint *)(puVar4 + 4);
      uVar6 = (uint)auStack_38[0];
    }
    pcVar5 = pcStack_28;
    iVar1 = *(int *)(puVar4 + 0x138);
    if (iStack_34 == iVar1) {
      if ((pcStack_28 == (char *)0x0) || (iVar2 = strcmp(pcStack_28,puVar4 + 0x1154), iVar2 == 0)) {
        if ((undefined4 *)(puVar4 + 0x40) == *(undefined4 **)(puVar4 + 0x40)) {
          iVar1 = rebind_subsystems(puVar4,uVar6 & ~(uVar3 & 0xffff));
          if (iVar1 == 0) {
            iVar2 = rebind_subsystems(&DAT_c0841108,uVar3 & 0xffff & ~uVar6);
            if (iVar2 != 0) {
              warn_slowpath_null("kernel/cgroup.c",0x753);
            }
            if (pcStack_30 != (char *)0x0) {
              strcpy(puVar4 + 0x154,pcStack_30);
            }
          }
        }
        else {
          iVar1 = -0x10;
        }
        goto LAB_c0459c8c;
      }
    }
    else if (pcStack_28 == (char *)0x0) {
      pcVar5 = "";
    }
    apuStack_40[0] = puVar4 + 0x1154;
    printk(&DAT_c075178c,iStack_34,pcVar5,iVar1);
    iVar1 = -0x16;
  }
LAB_c0459c8c:
  kfree(pcStack_30);
  kfree(pcStack_28);
  mutex_unlock(&DAT_c08175d8);
  return iVar1;
}
