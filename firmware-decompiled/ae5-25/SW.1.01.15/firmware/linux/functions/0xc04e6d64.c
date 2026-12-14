// 功能：设置 inode 键：把给定 nodeid 和 generation 写入 fuse_inode 的 +0x128、+0x12c 字段。
// 名称：fuse_inode_set
// 地址：0xc04e6d64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_inode_set(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x128) = *param_2;
  *(undefined4 *)(param_1 + 300) = uVar1;
  return 0;
}
