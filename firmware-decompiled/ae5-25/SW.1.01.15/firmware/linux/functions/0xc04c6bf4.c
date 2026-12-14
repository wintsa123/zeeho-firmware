// 功能：处理 proc 条目的 chmod/chown 等属性修改：setattr_prepare 校验权限，成功后 setattr_copy 把新属性复制到 inode，__mark_inode_dirty(inode,7) 标记脏，并把 mode/uid/gid 回写到 proc_dir_entry 的 +4/+0xc/+0x10 字段；返回 setattr_prepare 的结果。
// 名称：proc_notify_change
// 地址：0xc04c6bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_notify_change(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;

  puVar3 = *(undefined2 **)(param_1 + 0x28);
  iVar4 = *(int *)(puVar3 + -0xe);
  iVar1 = setattr_prepare();
  if (iVar1 == 0) {
    setattr_copy(puVar3,param_2);
    __mark_inode_dirty(puVar3,7);
    uVar2 = *(undefined4 *)(puVar3 + 4);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(puVar3 + 2);
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    *(undefined2 *)(iVar4 + 4) = *puVar3;
  }
  return iVar1;
}
