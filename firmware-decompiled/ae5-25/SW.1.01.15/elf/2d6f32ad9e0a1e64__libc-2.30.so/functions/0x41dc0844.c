// 功能：实现 _IO_file_init：初始化、分配或创建对象并建立所需关联；调用 _IO_link_in，操作全局量 DAT_41e645a8，读写参数对象字段。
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
