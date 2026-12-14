// 功能：摘除 fsnotify mark：若 mark 带挂载关系清除标志则直接返回；根据 inode/vfsmount 类型调用对应 destroy_inode_mark/destroy_vfsmount_mark 并摘链，inode mark 需 iput 释放锁定的 inode，最后递减 group->num_marks
// 名称：fsnotify_detach_mark
// 地址：0xc04b9088
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_detach_mark(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 8);
  if (*(int *)(iVar6 + 0x28) == 1) {
LAB_c04b9102:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b9102);
    (*pcVar1)();
  }
  uVar5 = *(uint *)(param_1 + 0x24);
  if (-1 < (int)(uVar5 << 0x1a)) {
    return;
  }
  *(uint *)(param_1 + 0x24) = uVar5 & 0xffffffdf;
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar7 = *(int *)(param_1 + 0x1c);
    fsnotify_destroy_inode_mark();
    piVar4 = *(int **)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0xc);
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x24) << 0x1d < 0)) {
      iput(iVar7);
    }
  }
  else {
    if (-1 < (int)(uVar5 << 0x1e)) goto LAB_c04b9102;
    fsnotify_destroy_vfsmount_mark();
    iVar3 = *(int *)(param_1 + 0xc);
    piVar4 = *(int **)(param_1 + 0x10);
    *(int **)(iVar3 + 4) = piVar4;
    *piVar4 = iVar3;
    *(int *)(param_1 + 0xc) = param_1 + 0xc;
    *(int *)(param_1 + 0x10) = param_1 + 0xc;
  }
  piVar4 = (int *)(iVar6 + 0x34);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = *piVar4 + -1;
  return;
}
