// 功能：初始化新 inode 的 owner：把 inode->i_uid 设为当前 fsuid；若父目录带 S_ISGID 则继承其 gid 并按规则清 S_ISGID，否则 gid 由调用者传入。
// 名称：inode_init_owner
// 地址：0xc04a2ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_init_owner(ushort *param_1,ushort *param_2,ushort param_3)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_18 [4];
  ushort *puStack_14;

  *(undefined4 *)(param_1 + 2) =
       *(undefined4 *)(*(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x1c);
  if ((param_2 == (ushort *)0x0) || (-1 < (int)((uint)*param_2 << 0x15))) {
    *(undefined4 *)(param_1 + 4) =
         *(undefined4 *)(*(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x20);
  }
  else {
    bVar2 = (param_3 & 0xf000) == 0x4000;
    if (bVar2) {
      param_3 = param_3 | 0x400;
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    if ((!bVar2) && ((param_3 & 0x408) == 0x408)) {
      puStack_14 = param_2;
      iVar1 = in_group_p();
      if ((iVar1 == 0) && (iVar1 = capable_wrt_inode_uidgid(puStack_14,4), iVar1 == 0)) {
        param_3 = param_3 & 0xfbff;
      }
    }
  }
  *param_1 = param_3;
  return;
}
