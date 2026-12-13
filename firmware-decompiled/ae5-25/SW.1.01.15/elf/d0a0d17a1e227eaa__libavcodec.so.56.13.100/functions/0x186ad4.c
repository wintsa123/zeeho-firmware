// 功能：功能未能确认；函数体调用了 FUN_00179364。
// 名称：FUN_00186ad4
// 地址：0x186ad4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00186ad4(int param_1,int param_2,int param_3)

{
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [1332];

  FUN_00179364(param_1,auStack_560,param_2,param_3,0x20,param_3);
  FUN_00179364(param_1 + 0x10,auStack_550,param_2 + 0x10,param_3,0x20,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_00179364(param_1,auStack_560,param_2,param_3,0x20,param_3);
  FUN_00179364(param_1 + 0x10,auStack_550,param_2 + 0x10,param_3,0x20,param_3);
  return;
}
