// 功能：功能未能确认；函数体调用了 FUN_0017c05c。
// 名称：FUN_00184584
// 地址：0x184584
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00184584(int param_1,int param_2,int param_3)

{
  undefined1 auStack_aa0 [32];
  undefined1 auStack_a80 [2660];

  FUN_0017c05c(param_1,auStack_aa0,param_2,param_3,0x20,param_3);
  FUN_0017c05c(param_1 + 0x10,auStack_a80,param_2 + 0x10,param_3,0x20,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017c05c(param_1,auStack_aa0,param_2,param_3,0x20,param_3);
  FUN_0017c05c(param_1 + 0x10,auStack_a80,param_2 + 0x10,param_3,0x20,param_3);
  return;
}
