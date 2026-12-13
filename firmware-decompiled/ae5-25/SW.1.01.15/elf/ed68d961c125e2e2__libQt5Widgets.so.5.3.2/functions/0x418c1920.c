// 功能：QAbstractSpinBox：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418c1920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QAbstractSpinBox::mouseReleaseEvent(QAbstractSpinBox *this,QMouseEvent *param_1)

{
  if (*(int *)(*(int *)(this + 4) + 0x168) << 0x1e < 0) {
    FUN_418c17a2();
  }
  param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
  return;
}
