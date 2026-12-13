// 功能：功能未能确认；可见对 free 的调用。
// 名称：_IO_free_backup_area
// 地址：0x41dc178c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_free_backup_area(_IO_FILE *param_1)

{
  if (param_1->_flags << 0x17 < 0) {
    FUN_41dc16e4();
  }
  free(param_1->_IO_save_base);
  param_1->_IO_save_base = (char *)0x0;
  param_1->_IO_backup_base = (char *)0x0;
  param_1->_IO_save_end = (char *)0x0;
  return;
}
