// 功能：判断挂载树是否可卸载：遍历整个 mount 树统计实际引用数（mnt_count 之和）与最小引用数（每节点 2），仅当实际引用不超过最小值时返回 1，否则返回 0
// 名称：may_umount_tree
// 地址：0xc04a5f08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 may_umount_tree(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;

  if (param_1 == 0) {
    save_mount_options_part_0();
  }
  else {
    param_1 = param_1 + -0x10;
    unaff_r7 = -0x3f7bb790;
    _DAT_c08448ac = _DAT_c08448ac + 1;
    if (param_1 != 0) {
      iVar5 = 0;
      iVar1 = 0;
      iVar4 = param_1;
      do {
        piVar3 = *(int **)(iVar4 + 0x2c);
        iVar5 = iVar5 + 2;
        iVar1 = iVar1 + *(int *)(iVar4 + 0x24);
        if (piVar3 == (int *)(iVar4 + 0x2c)) {
          do {
            if (param_1 == iVar4) goto LAB_c04a5f52;
            piVar3 = *(int **)(iVar4 + 0x34);
            iVar4 = *(int *)(iVar4 + 8);
          } while (piVar3 == (int *)(iVar4 + 0x2c));
        }
        iVar4 = (int)piVar3 + -0x34;
      } while (iVar4 != 0);
LAB_c04a5f52:
      if (iVar5 < iVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      goto LAB_c04a5f5a;
    }
  }
  uVar2 = 1;
LAB_c04a5f5a:
  *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x3c) + 1;
  return uVar2;
}
