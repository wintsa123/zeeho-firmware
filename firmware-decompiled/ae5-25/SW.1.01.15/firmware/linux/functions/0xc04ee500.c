// 功能：功能未能确认；YAFFS的生成输出路径（yaffs_proc_show），调用 builtin_strncpy、seq_puts。
// 名称：yaffs_proc_show
// 地址：0xc04ee500
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_proc_show(undefined4 param_1)

{
  char acStack_210 [512];

  builtin_strncpy(acStack_210,"Multi-version YAFFS\n",0x15);
  seq_puts(param_1,acStack_210);
  return 0;
}
