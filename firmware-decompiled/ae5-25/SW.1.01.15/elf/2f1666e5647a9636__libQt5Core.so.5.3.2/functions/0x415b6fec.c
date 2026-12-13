// 功能：功能未能确认；通过 param_1 + 0x28 处的函数指针间接调用。
// 名称：FUN_415b6fec
// 地址：0x415b6fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b6fec(int param_1)

{
  (**(code **)(param_1 + 0x28))(param_1 + 4);
  return param_1;
}
