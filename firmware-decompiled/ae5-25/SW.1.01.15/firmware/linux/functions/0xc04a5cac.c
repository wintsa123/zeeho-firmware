// 功能：标记挂载过期：持 namespace_sem 写锁遍历挂载命名空间链表，把各 mount 的 mnt_expiry_mark 置 1；对 propagate_mount_busy 判定不忙的挂载移入临时表并统一调用 umount_tree(...,3) 卸载
// 名称：mark_mounts_for_expiry
// 地址：0xc04a5cac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mark_mounts_for_expiry(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&piStack_28;
  piStack_28 = (int *)&piStack_28;
  if (param_1 != (int *)*param_1) {
    down_write(&DAT_c08199b4);
    _DAT_c08448ac = _DAT_c08448ac + 1;
    piVar4 = (int *)*param_1;
    piVar3 = (int *)*piVar4;
    if (param_1 == piVar4) goto LAB_c04a5d4e;
    do {
      piVar2 = piVar4 + 0x13;
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar1 = *piVar2;
        bVar5 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar5);
      *piVar2 = 1;
      if ((iVar1 != 0) && (iVar1 = propagate_mount_busy(piVar4 + -0x14,1), iVar1 == 0)) {
        iVar1 = *piVar4;
        piVar2 = (int *)piVar4[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        piStack_28[1] = (int)piVar4;
        *piVar4 = (int)piStack_28;
        piVar4[1] = (int)&piStack_28;
        piStack_28 = piVar4;
      }
      bVar5 = piVar3 != param_1;
      piVar4 = piVar3;
      piVar3 = (int *)*piVar3;
    } while (bVar5);
    if (&piStack_28 != (int **)piStack_28) {
      do {
        piVar4 = piStack_28 + -0x14;
        if (piStack_28[9] != 0) {
          touch_mnt_namespace_part_0();
        }
        umount_tree(piVar4,3);
LAB_c04a5d4e:
      } while (&piStack_28 != (int **)piStack_28);
    }
    _DAT_c08448ac = _DAT_c08448ac + 1;
    namespace_unlock();
  }
  return;
}
