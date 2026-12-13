// 功能：功能未能确认；可见调用方 QWidgetPrivate::invalidateBuffer。
// 名称：FUN_41876a38
// 地址：0x41876a38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41876a38(int *param_1)

{
  if (param_1[2] < *param_1) {
    return true;
  }
  return param_1[3] < param_1[1];
}
