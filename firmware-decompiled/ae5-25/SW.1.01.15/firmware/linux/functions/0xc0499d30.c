// 功能：在目录中创建 whiteout 占位节点：检查目标 dentry 尚无 inode（-EEXIST）、父目录未死亡（-ENOENT）、当前 fsuid 有效（-EOVERFLOW），通过 inode_permission 后调用 dir->i_op->mknod 创建 S_IFCHR 特殊节点。
// 名称：vfs_whiteout
// 地址：0xc0499d30
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_whiteout(int param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_90 [128];

  if (*(int *)(param_2 + 0x28) != 0) {
    return -0x11;
  }
  if (*(int *)(param_1 + 0xc) << 0x1b < 0) {
    return -2;
  }
  iVar1 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  if ((*(int *)(iVar1 + 0x1c) == -1) || (*(int *)(iVar1 + 0x20) == -1)) {
    return -0x4b;
  }
  iVar1 = inode_permission(param_1,3);
  if (iVar1 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x18) + 0x2c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0499d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,0x2000,0);
      return iVar1;
    }
    iVar1 = -1;
  }
  return iVar1;
}
