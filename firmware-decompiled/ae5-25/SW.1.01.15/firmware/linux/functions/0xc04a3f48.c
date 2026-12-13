// 功能：功能未能确认；可见对 make_bad_inode、unlock_new_inode 的调用。
// 名称：iget_failed
// 地址：0xc04a3f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void iget_failed(undefined4 param_1)

{
  make_bad_inode();
  unlock_new_inode(param_1);
  iput(param_1);
  return;
}
