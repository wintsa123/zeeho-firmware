// 功能：功能未能确认；可见对 mutex_unlock 的调用。
// 名称：fuse_unlock_inode
// 地址：0xc04e80d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_unlock_inode(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  mutex_unlock(param_1 + 0x188);
  return;
}
