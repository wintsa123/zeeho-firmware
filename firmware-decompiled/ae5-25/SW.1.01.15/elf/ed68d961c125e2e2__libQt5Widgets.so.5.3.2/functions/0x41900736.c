// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QToolBar::isFloating、QWidget::hide、FUN_4190053c、FUN_419023f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41900736
// 地址：0x41900736
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900736(int param_1,int param_2,undefined4 param_3,QRect *param_4)

{
  int iVar1;
  int iVar2;
  QToolBar *this;
  void *apvStack_220 [128];

  this = *(QToolBar **)(param_1 + 4);
  iVar1 = FUN_418739be(this,0x10);
  iVar2 = QToolBar::isFloating(this);
  QWidget::hide((QWidget *)this);
  FUN_4190053c(param_1,param_2,param_3);
  if (iVar2 != param_2) {
    FUN_419023f4(*(undefined4 *)(param_1 + 0x11c));
  }
  if ((*(int *)(param_4 + 8) != *(int *)param_4 + -1) ||
     (*(int *)(param_4 + 0xc) != *(int *)(param_4 + 4) + -1)) {
    QWidget::setGeometry((QWidget *)this,param_4);
  }
  if (iVar1 == 0) {
    QWidget::show((QWidget *)this);
  }
  if (iVar2 == param_2) {
    return;
  }
  QMetaObject::activate
            ((QObject *)this,(QMetaObject *)&QToolBar::staticMetaObject,6,apvStack_220 + 0x84);
  return;
}
