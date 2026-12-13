// 功能：将调用转交给 generic_fh_to_dentry，不传入参数。
// 名称：yaffs2_fh_to_dentry
// 地址：0xc04ee400
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_fh_to_dentry(void)

{
  generic_fh_to_dentry();
  return;
}
