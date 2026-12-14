// 功能：configfs 目录 lseek：处理 SEEK_SET/SEEK_CUR 并计算新位置，位置变化时遍历 dirent 链表重排目录上下文，越界或负偏移返回 -EINVAL。
// 名称：configfs_dir_lseek
// 地址：0xc04cfd0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined8 configfs_dir_lseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  if (param_5 != 0) {
    if (param_5 != 1) {
      return 0xffffffffffffffea;
    }
    bVar9 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)bVar9;
  }
  if (param_4 < 0) {
    return 0xffffffffffffffea;
  }
  if (*(int *)(param_1 + 0x34) != param_4 || *(uint *)(param_1 + 0x30) != param_3) {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
    if ((int)(uint)(param_3 < 2) <= param_4) {
      iVar6 = param_3 - 2;
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 100);
      iVar1 = *(int *)(param_1 + 0x78);
      iVar7 = param_4 + -1 + (uint)(1 < param_3);
      piVar4 = *(int **)(iVar1 + 0xc);
      iVar3 = *(int *)(iVar1 + 8);
      iVar8 = iVar1 + 8;
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(undefined4 *)(iVar1 + 8) = 0x100;
      *(undefined4 *)(iVar1 + 0xc) = 0x200;
      piVar4 = *(int **)(iVar2 + 0x10);
      if (iVar6 != 0 || iVar7 != 0) {
        do {
          while( true ) {
            if (piVar4 == (int *)(iVar2 + 0x10)) {
              piVar4 = *(int **)(iVar2 + 0x14);
              *(int *)(iVar2 + 0x14) = iVar8;
              *(int *)(iVar1 + 8) = iVar2 + 0x10;
              *(int **)(iVar1 + 0xc) = piVar4;
              *piVar4 = iVar8;
              goto LAB_c04cfda6;
            }
            if (piVar4[6] != 0) break;
            piVar4 = (int *)*piVar4;
          }
          bVar9 = iVar6 != 0;
          iVar6 = iVar6 + -1;
          piVar4 = (int *)*piVar4;
          iVar7 = iVar7 + -1 + (uint)bVar9;
        } while (iVar6 != 0 || iVar7 != 0);
      }
      piVar5 = *(int **)((int)piVar4 + 4);
      *(int *)((int)piVar4 + 4) = iVar8;
      *(int **)(iVar1 + 8) = piVar4;
      *(int **)(iVar1 + 0xc) = piVar5;
      *piVar5 = iVar8;
    }
  }
LAB_c04cfda6:
  return CONCAT44(param_4,param_3);
}
