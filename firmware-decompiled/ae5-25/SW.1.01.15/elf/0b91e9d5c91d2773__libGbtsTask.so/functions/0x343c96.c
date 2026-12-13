// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00343c96
// 地址：0x343c96
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00343c96(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [4];

  FUN_00327c34(*(undefined4 *)(_DAT_ea8af9bf + 0x1164),param_1,param_2,auStack_c);
  return;
}
