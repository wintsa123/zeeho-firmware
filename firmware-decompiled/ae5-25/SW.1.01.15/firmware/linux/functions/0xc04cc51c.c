// 功能：kernfs inode 淘汰处理：取 inode->i_private 对应 kernfs_node，truncate_inode_pages_final 清空页缓存，clear_inode 释放 VFS inode，最后 kernfs_put 释放节点引用。
// 名称：kernfs_evict_inode
// 地址：0xc04cc51c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_evict_inode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x120);
  truncate_inode_pages_final(param_1 + 0xc4);
  clear_inode(param_1);
  kernfs_put(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
