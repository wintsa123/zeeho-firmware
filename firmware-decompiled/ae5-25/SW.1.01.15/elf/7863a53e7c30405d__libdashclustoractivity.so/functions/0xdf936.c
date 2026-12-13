// 功能：功能未能确认；KeyDelegate app_key_press_up 中可见启动定时器。
// 名称：app_key_press_up
// 地址：0xdf936
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_up() */

void __thiscall KeyDelegate::app_key_press_up(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x58] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x30));
  }
  if (this[0x5d] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x44));
  return;
}
