// 功能：判断当前任务是否为 inode 属主或具备权限：比较 current_fsuid 与 inode->i_uid，不匹配则检查在 inode 所属 user namespace 的 CAP_FOWNER（ns_capable）。
// 名称：inode_owner_or_capable
// 地址：0xc04a2d10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_owner_or_capable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (*(int *)(param_1 + 4) ==
      *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x1c)) {
    uVar1 = 1;
  }
  else {
    iVar2 = ns_capable(&DAT_c0808774,3);
    uVar1 = 0;
    if ((iVar2 != 0) && (uVar1 = 0, *(int *)(param_1 + 4) != -1)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
