// 功能：功能未能确认；可见对 proc_doulongvec_minmax 的调用。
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
