// 功能：功能未能确认；可见对 get_mm_exe_file 的调用。
// 名称：get_task_exe_file
// 地址：0xc041d1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_exe_file(int param_1)

{
  if ((*(int *)(param_1 + 0x178) != 0) && (-1 < *(int *)(param_1 + 0xc) << 10)) {
    get_mm_exe_file(*(int *)(param_1 + 0x178));
  }
  return;
}
