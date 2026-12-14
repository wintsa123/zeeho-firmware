// 功能：KeyDelegate::app_key_press_fn：Fn 键按下处理；清 this[0xbc] 标志，若 this[0x5c] 非 0 启动 this+0x40 的 QTimer，若 this[0x61] 非 0 再启动 this+0x54 的 QTimer。
// 名称：app_key_press_fn
// 地址：0xdf9f6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::app_key_press_fn() */

void __thiscall KeyDelegate::app_key_press_fn(KeyDelegate *this)

{
  this[0xbc] = (KeyDelegate)0x0;
  if (this[0x5c] != (KeyDelegate)0x0) {
    QTimer::start(*(int *)(this + 0x40));
  }
  if (this[0x61] == (KeyDelegate)0x0) {
    return;
  }
  QTimer::start(*(int *)(this + 0x54));
  return;
}
