// 功能：功能未能确认。
// 名称：_INIT_0
// 地址：0x41d88878
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _INIT_0(void)

{
  if ((((undefined1 *)_IO_2_1_stdin_._152_4_ != _IO_file_jumps) ||
      ((undefined1 *)_IO_2_1_stdout_._152_4_ != _IO_file_jumps)) ||
     ((undefined1 *)_IO_2_1_stderr_._152_4_ != _IO_file_jumps)) {
    DAT_41e645a8 = __pointer_chk_guard ^ 0x41dbf291;
  }
  return;
}
