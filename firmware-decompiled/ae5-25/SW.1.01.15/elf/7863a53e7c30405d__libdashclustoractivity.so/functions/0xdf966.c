// 功能：功能未能确认；KeyDelegate app_key_press_down 中可见启动定时器。
// 名称：app_key_press_down
// 地址：0xdf966
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_down() */

void __thiscall KeyDelegate::app_key_press_down(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x59] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x34));
  }
  if (this[0x5e] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x48));
  return;
}
