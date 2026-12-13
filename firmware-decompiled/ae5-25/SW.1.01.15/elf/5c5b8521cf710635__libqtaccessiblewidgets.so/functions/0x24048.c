// 功能：功能未能确认。
// 名称：FUN_00024048
// 地址：0x24048
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

bool FUN_00024048(int *param_1)

{
  if ((*param_1 < 0) || (param_1[1] < 0)) {
    return false;
  }
  return param_1[3] != 0;
}
