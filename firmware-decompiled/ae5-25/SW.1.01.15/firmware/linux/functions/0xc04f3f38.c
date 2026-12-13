// 功能：功能未能确认；可见对 yaffs2_handle_hole、yaffs_do_file_wr 的调用。
// 名称：yaffs_wr_file
// 地址：0xc04f3f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_wr_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  yaffs2_handle_hole();
  yaffs_do_file_wr(param_1,param_2,param_3,param_4);
  return;
}
