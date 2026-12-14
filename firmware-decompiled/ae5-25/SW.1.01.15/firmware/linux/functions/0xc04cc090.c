// 功能：按根/命名空间标识查找并固定一个已挂载的 kernfs super_block：加锁遍历 kernfs_supers 链表，匹配 fs_info 字段后用 lockref 增加 sb->s_active 引用计数并返回该 sb；未找到返回 0，正在销毁返回 -EINVAL(-22)。
// 名称：kernfs_pin_sb
// 地址：0xc04cc090
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_pin_sb(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(&DAT_c0819e38);
  piVar3 = *(int **)(param_1 + 0x28);
  while( true ) {
    if ((int *)(param_1 + 0x28) == piVar3) {
      mutex_unlock(&DAT_c0819e38);
      return 0;
    }
    if (piVar3[-1] == param_2) break;
    piVar3 = (int *)*piVar3;
  }
  iVar4 = piVar3[-3];
  piVar3 = (int *)(iVar4 + 0x54);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c04cc0e8;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + 1;
LAB_c04cc0e8:
  if (iVar2 == 0) {
    mutex_unlock(&DAT_c0819e38);
    return -0x16;
  }
  mutex_unlock(&DAT_c0819e38);
  return iVar4;
}
