// 功能：YAFFS 初始化失败后的清理：若未处于重启清理阶段，则删除 deleted/unlinked 目录里的对象，再把哈希桶中不属于根/已删/已解链目录的孤立对象移入 lost+found，最后删除 lost+found 内容。
// 名称：yaffs_guts_cleanup
// 地址：0xc04f4f60
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_guts_cleanup(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;

  if (*(int *)(param_1 + 0xe8) != 0) goto LAB_c04f5022;
  piVar5 = (int *)(*(int *)(param_1 + 0xdbc) + 0x68);
  piVar1 = (int *)*piVar5;
  piVar6 = (int *)*piVar1;
  if (piVar1 == piVar5) {
    piVar5 = (int *)(*(int *)(param_1 + 0xdc0) + 0x68);
    piVar1 = (int *)*piVar5;
    piVar6 = (int *)*piVar1;
    if (piVar1 != piVar5) goto LAB_c04f4f9e;
  }
  else {
    do {
      yaffs_del_obj((int)piVar1 + -0x20);
      bVar9 = piVar6 != (int *)(*(int *)(param_1 + 0xdbc) + 0x68);
      piVar1 = piVar6;
      piVar6 = (int *)*piVar6;
    } while (bVar9);
    piVar5 = (int *)(*(int *)(param_1 + 0xdc0) + 0x68);
    piVar1 = (int *)*piVar5;
    piVar6 = (int *)*piVar1;
    if (piVar1 != piVar5) {
LAB_c04f4f9e:
      do {
        yaffs_del_obj((int)piVar1 + -0x20);
        bVar9 = piVar6 != (int *)(*(int *)(param_1 + 0xdc0) + 0x68);
        piVar1 = piVar6;
        piVar6 = (int *)*piVar6;
      } while (bVar9);
    }
    if (*(int *)(param_1 + 0xe8) != 0) goto LAB_c04f5022;
  }
  piVar5 = (int *)(param_1 + 0x16c);
  do {
    piVar1 = (int *)*piVar5;
    piVar6 = (int *)*piVar1;
    if (piVar1 != piVar5) {
      do {
        piVar7 = piVar1 + -3;
        if (((piVar7 != *(int **)(param_1 + 0xdc0)) && (piVar7 != *(int **)(param_1 + 0xdbc))) &&
           (piVar8 = *(int **)(param_1 + 0xda4), piVar7 != piVar8)) {
          piVar3 = (int *)piVar1[4];
          if ((piVar3 == (int *)0x0) || (piVar3[0x19] != 3)) {
LAB_c04f5002:
            if (DAT_c081a3c0 << 0x1c < 0) {
              printk(&DAT_c075c3c4,piVar1[9]);
            }
            yaffs_add_obj_to_dir(*(undefined4 *)(param_1 + 0xda8),piVar7);
          }
          else if (piVar3 != piVar8 &&
                   (piVar3 != *(int **)(param_1 + 0xdbc) && piVar3 != *(int **)(param_1 + 0xdc0))) {
            iVar2 = 100;
            do {
              piVar4 = (int *)piVar3[7];
              if ((piVar4 == (int *)0x0) ||
                 (bVar9 = iVar2 == 0, iVar2 = iVar2 + -1, bVar9 || piVar4[0x19] != 3)) {
                if (piVar8 != piVar3) goto LAB_c04f5002;
                break;
              }
              piVar3 = piVar4;
            } while (piVar8 != piVar4);
          }
        }
        if (piVar5 == piVar6) break;
        piVar1 = piVar6;
        piVar6 = (int *)*piVar6;
      } while( true );
    }
    piVar5 = piVar5 + 3;
  } while ((int *)(param_1 + 0xd6c) != piVar5);
LAB_c04f5022:
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  yaffs_del_dir_contents(*(undefined4 *)(param_1 + 0xda8));
  return;
}
