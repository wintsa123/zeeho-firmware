// 功能：功能未能确认。
// 名称：FUN_000469d0
// 地址：0x469d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000469d0(undefined4 *param_1,int param_2,int param_3)

{
  param_1[0x84] = param_2;
  param_1[0x85] = param_2;
  param_1[1] = 0xff00;
  param_1[0x86] = param_2 + param_3;
  param_1[3] = 0xffffffff;
  *param_1 = 0;
  param_1[2] = 0;
  return;
}
