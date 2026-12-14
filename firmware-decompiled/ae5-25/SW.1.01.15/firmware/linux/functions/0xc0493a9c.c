// 功能：读取全局已分配文件数供 /proc 接口展示：把 _DAT_c0843410 复制到输出变量后调用 proc_doulongvec_minmax 进行 sysctl 读写
// 名称：proc_nr_files
// 地址：0xc0493a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_nr_files(void)

{
  DAT_c08197d8 = _DAT_c0843410;
  proc_doulongvec_minmax();
  return;
}
