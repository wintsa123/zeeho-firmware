// 功能：功能未能确认；可见对 _IO_link_in 的调用。
// 名称：_IO_file_init
// 地址：0x41dc0844
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_file_init(uint *param_1)

{
  DAT_41e645a8 = __pointer_chk_guard ^ 0x41dbf291;
  param_1[0x14] = 0xff;
  param_1[0x15] = 0;
  *param_1 = *param_1 | 0x240c;
  _IO_link_in();
  param_1[0xe] = 0xffffffff;
  return;
}
