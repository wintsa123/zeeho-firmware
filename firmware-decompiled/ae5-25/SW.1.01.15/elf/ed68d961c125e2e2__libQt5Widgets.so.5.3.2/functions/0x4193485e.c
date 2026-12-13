// 功能：QListView：处理定时器事件。
// 名称：timerEvent
// 地址：0x4193485e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::timerEvent(QTimerEvent*) */

void __thiscall QListView::timerEvent(QListView *this,QTimerEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if ((*(int *)(param_1 + 0xc) == *(int *)(iVar2 + 0x2d8)) &&
     (iVar1 = FUN_41930a38(iVar2,*(undefined4 *)(iVar2 + 0x2f0)), iVar1 != 0)) {
    QBasicTimer::stop();
    (**(code **)(*(int *)this + 0x124))(this);
    QWidget::update(*(QWidget **)(iVar2 + 0x150));
  }
  QAbstractItemView::timerEvent((QTimerEvent *)this);
  return;
}
