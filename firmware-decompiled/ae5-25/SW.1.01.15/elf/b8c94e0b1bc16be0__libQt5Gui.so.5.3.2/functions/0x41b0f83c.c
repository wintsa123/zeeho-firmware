// 功能：功能未能确认；通过 *param_2 + 0x74 处的函数指针间接调用。
// 名称：FUN_41b0f83c
// 地址：0x41b0f83c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b0f83c(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x74))();
  return param_1;
}
