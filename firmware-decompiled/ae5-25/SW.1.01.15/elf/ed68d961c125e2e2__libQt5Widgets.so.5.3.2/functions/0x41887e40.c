// 功能：QWidget：显示 FullScreen。
// 名称：showFullScreen
// 地址：0x41887e40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::showFullScreen() */

void __thiscall QWidget::showFullScreen(QWidget *this)

{
  uint uVar1;

  ensurePolished(this);
  uVar1 = windowState(this);
  setWindowState(this,uVar1 & 0xfffffffc | 4);
  (**(code **)(*(int *)this + 0x34))(this,1);
  activateWindow(this);
  return;
}
