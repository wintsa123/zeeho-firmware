// 功能：功能未能确认；FUSE的获取路径（fuse_get_root_inode），调用 __memzero、fuse_iget。
// 名称：fuse_get_root_inode
// 地址：0xc04e7b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_get_root_inode(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_34;
  undefined4 uStack_30;

  __memzero(&uStack_70,0x58);
  uStack_70 = 1;
  uStack_6c = 0;
  uStack_30 = 1;
  uStack_34 = param_2;
  fuse_iget(param_1);
  return;
}
