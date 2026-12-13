// 功能：功能未能确认；可见调用方 QRegion::subtracted。
// 名称：FUN_41ba0018
// 地址：0x41ba0018
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ba0018(int param_1,int *param_2)

{
  if (((*param_2 < *(int *)(param_1 + 0x18)) || (*(int *)(param_1 + 0x20) < param_2[2])) ||
     (param_2[1] < *(int *)(param_1 + 0x1c))) {
    return false;
  }
  return param_2[3] <= *(int *)(param_1 + 0x24);
}
