// 功能：功能未能确认；可见对 fsync、_FS_CloseFileHandle 的调用。
// 名称：FS_Close
// 地址：0x27934
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* FS_Close(int) */

void FS_Close(int param_1)

{
  fsync(param_1);
  _FS_CloseFileHandle(param_1);
  close(param_1);
  return;
}
