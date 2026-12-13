// 功能：功能未能确认；可见对 should_remove_suid、cap_inode_need_killpriv 的调用。
// 名称：dentry_needs_remove_privs.part.0
// 地址：0xc04a2d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dentry_needs_remove_privs_part_0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = should_remove_suid();
  uVar2 = cap_inode_need_killpriv(param_1);
  bVar3 = uVar2 != 0;
  if ((-1 < (int)uVar2) && (uVar2 = uVar1, bVar3)) {
    uVar2 = uVar1 | 0x4000;
  }
  return uVar2;
}
