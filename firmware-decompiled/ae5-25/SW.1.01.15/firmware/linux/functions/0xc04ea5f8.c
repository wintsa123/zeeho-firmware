// 功能：功能未能确认；可见对 iget5_locked、ovl_fill_inode 的调用。
// 名称：ovl_get_inode
// 地址：0xc04ea5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_get_inode(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = iget5_locked(param_1,param_2,0xc04e9fe1,0xc04e9ff5,param_2);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x60) << 0x1c)) {
    return iVar1;
  }
  ovl_fill_inode(iVar1,*param_2);
  set_nlink(iVar1,*(undefined4 *)(param_2 + 0x14));
  unlock_new_inode(iVar1);
  return iVar1;
}
