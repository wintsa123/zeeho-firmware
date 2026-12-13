// 功能：功能未能确认；KeyDelegate app_key_press_left 中可见启动定时器。
// 名称：app_key_press_left
// 地址：0xdf9c6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_left() */

void __thiscall KeyDelegate::app_key_press_left(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x5a] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x38));
  }
  if (this[0x5f] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x4c));
  return;
}
