// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003268f8
// 地址：0x3268f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003268f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;

  (*(code *)0x0)(unaff_r7 + -0x15 >> 1,param_2,0,param_4 + 0x15);
  return;
}
