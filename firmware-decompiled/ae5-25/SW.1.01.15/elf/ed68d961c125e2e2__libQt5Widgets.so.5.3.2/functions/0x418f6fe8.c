// 功能：功能未能确认；可见调用方 QStatusBar::~QStatusBar。
// 名称：FUN_418f6fe8
// 地址：0x418f6fe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418f6fe8(int *param_1,int *param_2)

{
  FUN_418f6f78(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
