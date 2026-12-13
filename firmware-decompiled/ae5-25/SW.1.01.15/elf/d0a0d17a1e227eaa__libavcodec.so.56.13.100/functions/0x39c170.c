// 功能：功能未能确认；函数体调用了 FUN_0039c02c。
// 名称：FUN_0039c170
// 地址：0x39c170
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039c170(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0039c02c();
  FUN_0039c02c(param_1 + 4,param_2 + 0x20,param_3);
  FUN_0039c02c(param_1 + param_3 * 4,param_2 + 0x40,param_3);
  FUN_0039c02c(param_3 * 4 + 4 + param_1,param_2 + 0x60,param_3,param_4);
  return;
}
