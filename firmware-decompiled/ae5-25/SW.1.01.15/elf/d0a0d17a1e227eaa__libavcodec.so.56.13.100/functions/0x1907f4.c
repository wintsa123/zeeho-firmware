// 功能：功能未能确认；函数体调用了 FUN_0017de18。
// 名称：FUN_001907f4
// 地址：0x1907f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001907f4(int param_1,int param_2,int param_3)

{
  FUN_0017de18();
  FUN_0017de18(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017de18(param_1,param_2,param_3,param_3);
  FUN_0017de18(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  return;
}
