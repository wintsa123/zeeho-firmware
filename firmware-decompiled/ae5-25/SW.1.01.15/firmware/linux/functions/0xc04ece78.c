// 功能：递归删除 debugfs 目录树：持父目录写锁遍历子 dentry，先删空节点/目录，遇非空目录解锁下钻，最终删除根节点并 synchronize_srcu。
// 名称：debugfs_remove_recursive
// 地址：0xc04ece78
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_remove_recursive(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((int *)0xfffff000 < param_1) {
    return;
  }
  piVar3 = param_1 + 0x1e;
  piVar6 = param_1;
LAB_c04ece90:
  down_write(piVar6[10] + 100);
  piVar4 = piVar3;
  piVar5 = piVar6;
LAB_c04ece98:
  do {
    piVar2 = (int *)piVar5[0x1e];
    while (piVar4 != piVar2) {
      while ((piVar6 = piVar2 + -0x1c, piVar2[-0x12] == 0 || (piVar2[-0x19] == 0))) {
        piVar2 = (int *)*piVar2;
        if (piVar4 == piVar2) goto LAB_c04eced0;
      }
      piVar3 = piVar2 + 2;
      if (piVar3 != (int *)piVar2[2]) {
        up_write(piVar5[10] + 100);
        goto LAB_c04ece90;
      }
      iVar1 = __debugfs_remove(piVar6,piVar5);
      if (iVar1 != 0) goto LAB_c04ece98;
      simple_release_fs(&DAT_c0845d64,0xc0845d60);
      piVar2 = (int *)piVar5[0x1e];
    }
LAB_c04eced0:
    up_write(piVar5[10] + 100);
    piVar6 = (int *)piVar5[4];
    down_write(piVar6[10] + 100);
    if (param_1 == piVar5) {
      iVar1 = __debugfs_remove(param_1,piVar6);
      if (iVar1 == 0) {
        simple_release_fs(&DAT_c0845d64);
      }
      up_write(piVar6[10] + 100);
      synchronize_srcu(&DAT_c081a350);
      return;
    }
    piVar4 = piVar6 + 0x1e;
    piVar5 = piVar6;
  } while( true );
}
