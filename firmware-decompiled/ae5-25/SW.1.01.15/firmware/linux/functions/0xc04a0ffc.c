// 功能：d_prune_aliases：清理 inode 的 alias dentry：遍历 i_dentry，对引用计数为 0 的节点调用 __dentry_kill（若可）或 dput 释放，目的是释放未使用的别名。
// 名称：d_prune_aliases
// 地址：0xc04a0ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_prune_aliases(int param_1)

{
  int *piVar1;
  int *piVar2;

LAB_c04a1000:
  piVar1 = *(int **)(param_1 + 0xa0);
joined_r0xc04a1004:
  if (piVar1 == (int *)0x0) {
    return;
  }
  do {
    if (piVar1 == (int *)0x80) {
      return;
    }
    if (piVar1[-0xb] == 0) {
      piVar2 = (int *)piVar1[-0x1c];
      if (piVar2 == piVar1 + -0x20) {
        __dentry_kill();
        goto LAB_c04a1000;
      }
      if (piVar1[-0xb] == 0) break;
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      return;
    }
  } while( true );
  __dentry_kill();
  if (piVar2 == (int *)0x0) goto LAB_c04a1000;
  dput_part_0(piVar2);
  piVar1 = *(int **)(param_1 + 0xa0);
  goto joined_r0xc04a1004;
}
