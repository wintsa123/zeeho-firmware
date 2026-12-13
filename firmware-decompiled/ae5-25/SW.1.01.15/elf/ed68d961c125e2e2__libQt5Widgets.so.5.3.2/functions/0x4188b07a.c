// 功能：功能未能确认；可见调用方 QWidgetPrivate::close_helper。
// 名称：FUN_4188b07a
// 地址：0x4188b07a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4188b07a(int *param_1)

{
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) == 0)) {
    return true;
  }
  return param_1[1] == 0;
}
