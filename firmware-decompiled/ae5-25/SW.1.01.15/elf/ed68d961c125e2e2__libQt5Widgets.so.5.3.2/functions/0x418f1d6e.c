// 功能：QScrollBar：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418f1d6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QScrollBar::mouseReleaseEvent(QScrollBar *this,QMouseEvent *param_1)

{
  if (*(int *)(*(int *)(this + 4) + 0x134) != 0) {
    if ((*(uint *)(param_1 + 0x30) & ~*(uint *)(param_1 + 0x2c)) == 0) {
      FUN_418f1a3e();
      return;
    }
  }
  return;
}
