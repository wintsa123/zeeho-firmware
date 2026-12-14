// 功能：实现 _IO_list_resetlock：处理相关业务逻辑；操作全局量 DAT_41e62b2c、DAT_41e62b30。
// 名称：_IO_list_resetlock
// 地址：0x41dc277c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_list_resetlock(void)

{
  DAT_41e62b2c = 0;
  DAT_41e62b30 = 0;
  DAT_41e62b34 = 0;
  return;
}
