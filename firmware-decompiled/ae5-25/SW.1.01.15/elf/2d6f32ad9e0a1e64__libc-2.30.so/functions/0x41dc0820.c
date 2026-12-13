// 功能：功能未能确认；可见对 _IO_link_in 的调用。
// 名称：FUN_41dc0820
// 地址：0x41dc0820
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc0820(uint *param_1)

{
  *param_1 = *param_1 | 0x240c;
  param_1[0x14] = 0xff;
  param_1[0x15] = 0;
  _IO_link_in();
  param_1[0xe] = 0xffffffff;
  return;
}
