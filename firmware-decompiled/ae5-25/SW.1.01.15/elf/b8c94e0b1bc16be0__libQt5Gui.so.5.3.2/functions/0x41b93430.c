// 功能：功能未能确认；可见调用方 QPainterPath::connectPath。
// 名称：FUN_41b93430
// 地址：0x41b93430
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b93430(int *param_1,int param_2)

{
  FUN_41b748bc();
  return *param_1 + param_2 * 0xc + *(int *)(*param_1 + 0xc);
}
