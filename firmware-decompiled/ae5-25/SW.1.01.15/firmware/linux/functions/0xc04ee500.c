// 功能：YAFFS proc 文件 show 回调：向 seq_file 输出 "Multi-version YAFFS\n" 说明字符串并返回 0。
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
