// 功能：功能未能确认；可见调用方 QString::append。
// 名称：FUN_415126f8
// 地址：0x415126f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415126f8(int *param_1)

{
  FUN_414e76fe();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
