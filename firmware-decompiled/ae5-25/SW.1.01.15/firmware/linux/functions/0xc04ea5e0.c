// 功能：创建 overlay inode：调用 new_inode 分配 inode 后由 ovl_fill_inode 按传入模式初始化操作表与默认字段。
// 名称：ovl_new_inode
// 地址：0xc04ea5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_new_inode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = new_inode();
  if (iVar1 != 0) {
    ovl_fill_inode(iVar1,param_2);
  }
  return iVar1;
}
