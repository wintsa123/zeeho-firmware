// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106e14
// 地址：0x106e14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00106e14(undefined4 param_1,undefined4 param_2)

{
  DAT_00057888 = param_2;
  thunk_EXT_FUN_1005a86a(param_1,param_2);
  FUN_00106d4a(param_1,param_2);
  return;
}
