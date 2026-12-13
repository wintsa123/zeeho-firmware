// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00341c8e
// 地址：0x341c8e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00341c8e(undefined4 param_1,undefined4 param_2)

{
  undefined2 local_12;

  FUN_00327fc8(&local_12);
  FUN_00327ee0(&local_12,param_1,param_2);
  FUN_00327df0(local_12);
  return;
}
