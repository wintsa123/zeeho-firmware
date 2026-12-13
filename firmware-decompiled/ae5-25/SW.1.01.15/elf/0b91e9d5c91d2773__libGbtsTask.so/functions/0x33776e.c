// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033776e
// 地址：0x33776e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_0033776e(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_003278d4(param_1,param_2,param_3 + -1,param_4,param_4);
  *(undefined1 *)(param_1 + param_3 + -1) = 0;
  return param_1;
}
