// 功能：功能未能确认；可见对 _IO_free_wbackup_area 的调用。
// 名称：_IO_unsave_wmarkers
// 地址：0x41dbb8f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_unsave_wmarkers(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  _IO_free_wbackup_area();
  return;
}
