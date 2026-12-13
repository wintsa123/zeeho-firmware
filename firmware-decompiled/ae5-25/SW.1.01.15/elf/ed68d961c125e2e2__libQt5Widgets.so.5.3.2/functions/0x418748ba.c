// 功能：功能未能确认；可见调用方 QGestureEvent::~QGestureEvent。
// 名称：FUN_418748ba
// 地址：0x418748ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418748ba(int param_1)

{
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_418748ba();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}
