// 功能：回收 class glue 目录 kobject：检查引用计数和父目录状态，必要时删除目录并释放引用。
// 名称：cleanup_glue_dir.part.0
// 地址：0xc0583344
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleanup_glue_dir_part_0(int param_1)

{
  int iVar1;

  mutex_lock(&DAT_c08214e0);
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((*(int *)(param_1 + 0x1c) == 0) && (DAT_c08347ee == '\0')) {
    DAT_c08347ee = '\x01';
    warn_slowpath_null("include/linux/kobject.h",0x82);
  }
  if (((*(int *)(param_1 + 0x18) == 0) || (*(int *)(*(int *)(param_1 + 0x18) + 0x28) == 0)) &&
     (iVar1 == 1)) {
    kobject_del(param_1);
  }
  kobject_put(param_1);
  mutex_unlock(&DAT_c08214e0);
  return;
}
