// 功能：实现 _IO_unsave_markers：处理相关业务逻辑；调用 _IO_free_backup_area，根据条件分支处理。
// 名称：_IO_unsave_markers
// 地址：0x41dc25ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_unsave_markers(_IO_FILE *param_1)

{
  if (param_1->_markers != (_IO_marker *)0x0) {
    param_1->_markers = (_IO_marker *)0x0;
  }
  if (param_1->_IO_save_base == (char *)0x0) {
    return;
  }
  _IO_free_backup_area(param_1);
  return;
}
