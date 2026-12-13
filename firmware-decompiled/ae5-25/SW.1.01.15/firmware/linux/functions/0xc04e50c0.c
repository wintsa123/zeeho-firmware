// 功能：功能未能确认；FUSE的释放路径（fuse_release），调用 write_inode_now、fuse_release_common。
// 名称：fuse_release
// 地址：0xc04e50c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_release(int param_1,undefined4 param_2)

{
  if ((int)((uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0xb0) << 0x19) < 0) {
    write_inode_now(param_1,1);
    fuse_release_common(param_2,0x12);
    return 0;
  }
  fuse_release_common(param_2,0x12);
  return 0;
}
