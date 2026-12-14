// 功能：nsfs 路径显示(show_path)：从 inode->i_private? 取命名空间描述结构，用 seq_printf 输出 "<ns_ops 名>:[<inum>]" 形式文本，名称取自 ns 结构首字段指向，编号取 inode+0x28 所指结构偏移 0x24 的字段，返回 0。
// 名称：nsfs_show_path
// 地址：0xc04af0e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nsfs_show_path(undefined4 param_1,int param_2)

{
  seq_printf(param_1,"%s:[%lu]",**(undefined4 **)(param_2 + 100),
             *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24));
  return 0;
}
