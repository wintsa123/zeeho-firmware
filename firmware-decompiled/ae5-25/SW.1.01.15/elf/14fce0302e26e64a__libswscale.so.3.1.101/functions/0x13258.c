// 功能：功能未能确认；可见调用方 sws_init_context。
// 名称：FUN_00013258
// 地址：0x13258
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00013258(uint param_1,int param_2)

{
  if ((param_2 == -1) || (param_2 < -0x200)) {
    param_2 = (0x80 << (param_1 & 0xff)) + -0x80;
  }
  return param_2 + 0x80 >> (param_1 & 0xff);
}
