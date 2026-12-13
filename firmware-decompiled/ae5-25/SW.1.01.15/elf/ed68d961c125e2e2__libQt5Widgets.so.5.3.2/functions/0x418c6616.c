// 功能：QCalendarWidget：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418c6616
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::resizeEvent(QResizeEvent*) */

void __thiscall QCalendarWidget::resizeEvent(QCalendarWidget *this,QResizeEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_418739be(*(undefined4 *)(iVar2 + 0x130),0xf);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x14)) {
      FUN_418c6490(iVar2);
    }
  }
  QWidget::paintEvent((QPaintEvent *)this);
  return;
}
