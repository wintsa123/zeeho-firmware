// 功能：功能未能确认；KeyDelegate app_key_press_right 中可见启动定时器。
// 名称：app_key_press_right
// 地址：0xdf996
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_right() */

void __thiscall KeyDelegate::app_key_press_right(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x5b] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x3c));
  }
  if (this[0x60] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x50));
  return;
}
