// 功能：功能未能确认。
// 名称：FUN_41b01cc4
// 地址：0x41b01cc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b01cc4(int *param_1,int *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] == param_2[1];
  }
  return false;
}
