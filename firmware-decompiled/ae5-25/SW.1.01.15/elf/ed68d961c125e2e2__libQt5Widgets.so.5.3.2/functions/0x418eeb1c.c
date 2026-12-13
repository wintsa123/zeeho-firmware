// 功能：功能未能确认；函数体调用了 FUN_418ee98a。
// 名称：focusInEvent
// 地址：0x418eeb1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::focusInEvent(QFocusEvent*) */

void QMenuBar::focusInEvent(QFocusEvent *param_1)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x128) << 0x1f) < 0) {
    FUN_418ee98a();
    return;
  }
  return;
}
