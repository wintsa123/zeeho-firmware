// 功能：在全局挂载哈希链表中按父 vfsmount 与 dentry 查找挂载：遍历 DAT_c08009e4 指向的冲突链，比较 mnt_parent 的 vfsmount 和 mnt_mountpoint 是否匹配，命中返回 mount 结构（调用者持 namespace_sem）
// 名称：__lookup_mnt
// 地址：0xc04a61a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04a61c8) */

void __lookup_mnt(int param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = (int *)*DAT_c08009e4;
      (piVar1 != (int *)0x0 && ((param_1 != piVar1[2] + 0x10 || (piVar1[3] != param_2))));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
