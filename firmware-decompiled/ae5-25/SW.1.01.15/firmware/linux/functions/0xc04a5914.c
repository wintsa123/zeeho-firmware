// 功能：umount_tree：拆卸一棵 mount 子树：遍历 mnt_mounts 收集所有子 mount，propagate 组解锁/传播清理，逐项 unhash_mnt、change_mnt_propagation、pin_insert_group，唤醒 namespace poll 并做引用计数处理。
// 名称：umount_tree
// 地址：0xc04a5914
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void umount_tree(int param_1,uint param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int iVar10;
  int *piStack_30;
  undefined1 *puStack_2c;

  puStack_2c = (undefined1 *)&piStack_30;
  piStack_30 = (int *)&piStack_30;
  ppiVar1 = &piStack_30;
  ppiVar2 = &piStack_30;
  if ((param_2 & 2) != 0) {
    propagate_mount_unlock();
    ppiVar1 = (int **)piStack_30;
    ppiVar2 = (int **)puStack_2c;
  }
  puStack_2c = (undefined1 *)ppiVar2;
  piStack_30 = (int *)ppiVar1;
  if (param_1 != 0) {
    iVar5 = param_1;
    do {
      piVar8 = *(int **)(iVar5 + 0x4c);
      iVar6 = *(int *)(iVar5 + 0x48);
      piVar3 = (int *)(iVar5 + 0x48);
      *(uint *)(iVar5 + 0x18) = *(uint *)(iVar5 + 0x18) | 0x8000000;
      *(int **)(iVar6 + 4) = piVar8;
      *piVar8 = iVar6;
      piStack_30[1] = (int)piVar3;
      *(int **)(iVar5 + 0x48) = piStack_30;
      *(int ***)(iVar5 + 0x4c) = &piStack_30;
      piVar8 = *(int **)(iVar5 + 0x2c);
      piStack_30 = piVar3;
      if (piVar8 == (int *)(iVar5 + 0x2c)) {
        do {
          if (param_1 == iVar5) goto LAB_c04a5978;
          piVar8 = *(int **)(iVar5 + 0x34);
          iVar5 = *(int *)(iVar5 + 8);
        } while (piVar8 == (int *)(iVar5 + 0x2c));
      }
      iVar5 = (int)piVar8 + -0x34;
    } while (iVar5 != 0);
  }
LAB_c04a5978:
  piVar3 = piStack_30;
  if ((int **)piStack_30 != &piStack_30) {
    do {
      piVar8 = (int *)piVar3[-4];
      iVar5 = piVar3[-5];
      *(int **)(iVar5 + 4) = piVar8;
      *piVar8 = iVar5;
      piVar8 = (int *)*piVar3;
      piVar3[-5] = (int)(piVar3 + -5);
      piVar3[-4] = (int)(piVar3 + -5);
      piVar3 = piVar8;
    } while (&piStack_30 != (int **)piVar8);
  }
  if ((param_2 & 2) != 0) {
    propagate_umount(&piStack_30);
  }
  if (&piStack_30 != (int **)piStack_30) {
    do {
      piVar3 = piStack_30;
      piVar7 = piStack_30 + -0x12;
      iVar5 = piStack_30[2];
      piVar8 = (int *)piStack_30[3];
      *(int **)(iVar5 + 4) = piVar8;
      *piVar8 = iVar5;
      iVar5 = *piStack_30;
      piVar8 = (int *)piStack_30[1];
      piStack_30[2] = (int)(piStack_30 + 2);
      piStack_30[3] = (int)(piStack_30 + 2);
      *(int **)(iVar5 + 4) = piVar8;
      *piVar8 = iVar5;
      iVar6 = _DAT_c08448bc;
      iVar5 = _DAT_c08448b8;
      iVar10 = piStack_30[0xb];
      *piStack_30 = (int)piStack_30;
      piVar3[1] = (int)piVar3;
      if ((iVar10 != 0) &&
         (*(int *)(iVar10 + 0x40) = *(int *)(iVar10 + 0x40) + -1,
         *(int *)(iVar10 + 0x3c) != iVar6 || *(int *)(iVar10 + 0x38) != iVar5)) {
        *(int *)(iVar10 + 0x38) = iVar5;
        *(int *)(iVar10 + 0x3c) = iVar6;
        __wake_up(iVar10 + 0x30,1,1,0);
      }
      piVar3[0xb] = 0;
      if ((param_2 & 1) == 0) {
        piVar8 = (int *)piVar3[-0x10];
        if (piVar7 == piVar8) {
          puVar4 = &DAT_c08448b4;
          piVar8 = piVar3 + -0xe;
          bVar9 = true;
        }
        else if ((piVar8[6] << 4 < 0) && (((param_2 & 4) != 0 || (piVar3[-0xc] << 8 < 0)))) {
          piVar8 = piVar8 + 4;
          puVar4 = (undefined1 *)0x0;
          bVar9 = false;
        }
        else {
          piVar8 = piVar8 + 4;
          puVar4 = &DAT_c08448b4;
          bVar9 = true;
        }
      }
      else {
        puVar4 = &DAT_c08448b4;
        bVar9 = true;
        piVar8 = (int *)(piVar3[-0x10] + 0x10);
        piVar3[-0xc] = piVar3[-0xc] | 0x2000000;
      }
      pin_insert_group(piVar3 + 0x17,piVar8,puVar4);
      piVar8 = (int *)piVar3[-0x10];
      if (piVar7 != piVar8) {
        piVar8[9] = piVar8[9] + -1;
        if (bVar9) {
          piVar3[0x1f] = piVar3[-0xf];
          unhash_mnt(piVar7);
        }
        else {
          iVar5 = piVar3[-0x10];
          piVar8 = *(int **)(iVar5 + 0x30);
          *(int **)(iVar5 + 0x30) = piVar3 + -5;
          piVar3[-5] = iVar5 + 0x2c;
          piVar3[-4] = (int)piVar8;
          *piVar8 = (int)(piVar3 + -5);
        }
      }
      change_mnt_propagation(piVar7,0x40000);
    } while (&piStack_30 != (int **)piStack_30);
  }
  return;
}
