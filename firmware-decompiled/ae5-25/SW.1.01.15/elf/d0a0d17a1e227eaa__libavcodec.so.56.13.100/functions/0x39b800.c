// 功能：功能未能确认；函数体调用了 FUN_0039b6b0。
// 名称：FUN_0039b800
// 地址：0x39b800
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039b800(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0039b6b0();
  FUN_0039b6b0(param_1 + 4,param_2 + 0x20,param_3);
  FUN_0039b6b0(param_1 + param_3 * 4,param_2 + 0x40,param_3);
  FUN_0039b6b0(param_3 * 4 + 4 + param_1,param_2 + 0x60,param_3,param_4);
  return;
}
