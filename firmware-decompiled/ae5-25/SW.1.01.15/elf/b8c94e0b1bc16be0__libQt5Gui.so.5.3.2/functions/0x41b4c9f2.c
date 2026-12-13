// 功能：功能未能确认；可见调用方 QCss::Parser::parsePage。
// 名称：FUN_41b4c9f2
// 地址：0x41b4c9f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b4c9f2(int *param_1)

{
  if (*(int *)(*(int *)(*param_1 + 4) + 4) == 0) {
    return *(int *)(*param_1 + 8) == 0;
  }
  return false;
}
