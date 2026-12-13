// 功能：功能未能确认；通过 param_1 + 0x24 处的函数指针间接调用。
// 名称：FUN_415b6f30
// 地址：0x415b6f30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b6f30(int param_1)

{
  (**(code **)(param_1 + 0x24))(param_1 + 4);
  return param_1;
}
