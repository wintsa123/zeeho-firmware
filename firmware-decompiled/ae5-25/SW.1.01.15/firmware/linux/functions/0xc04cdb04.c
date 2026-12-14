// 功能：kernfs 文件 release 实现：从 file->private_data 取出 kernfs_open_file，调用 kernfs_put_open_node 释放节点打开计数；调用 seq_release 释放 seq_file；kfree 释放 of->prealloc_buf 和 of 结构，返回 0。
// 名称：kernfs_fop_release
// 地址：0xc04cdb04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_fop_release(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_2 + 0x78) + 0x48);
  kernfs_put_open_node(*(undefined4 *)(*(int *)(param_2 + 0xc) + 100),iVar1);
  seq_release(param_1,param_2);
  kfree(*(undefined4 *)(iVar1 + 0x30));
  kfree(iVar1);
  return 0;
}
