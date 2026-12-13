// 功能：功能未能确认；可见调用方 QWidgetPrivate::isOverlapped。
// 名称：FUN_4188a9ce
// 地址：0x4188a9ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4188a9ce(int param_1)

{
  if ((param_1 != 0) && ((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0)) {
    param_1 = 0;
  }
  return param_1;
}
