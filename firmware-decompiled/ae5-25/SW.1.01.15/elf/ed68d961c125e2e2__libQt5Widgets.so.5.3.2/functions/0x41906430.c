// 功能：QAbstractScrollArea：设置 Viewport。
// 名称：setViewport
// 地址：0x41906430
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setViewport(QWidget*) */

void __thiscall QAbstractScrollArea::setViewport(QAbstractScrollArea *this,QWidget *param_1)

{
  int iVar1;
  QAbstractScrollAreaPrivate *this_00;
  QWidget *pQVar2;

  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  pQVar2 = *(QWidget **)(this_00 + 0x150);
  if (pQVar2 != param_1) {
    if (param_1 == (QWidget *)0x0) {
      param_1 = operator_new(0x18);
      QWidget::QWidget(param_1,0,0);
    }
    *(QWidget **)(this_00 + 0x150) = param_1;
    QWidget::setParent(param_1,(QWidget *)this);
    QWidget::setFocusProxy(*(QWidget **)(this_00 + 0x150),(QWidget *)this);
    QObject::installEventFilter(*(QObject **)(this_00 + 0x150));
    QWidget::grabGesture(*(QWidget **)(this_00 + 0x150),3,0);
    QAbstractScrollAreaPrivate::layoutChildren(this_00);
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 != 0) {
      QWidget::show(*(QWidget **)(this_00 + 0x150));
    }
    (**(code **)(*(int *)this + 200))(this,param_1);
    if (pQVar2 != (QWidget *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x419064b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)pQVar2 + 0x10))(pQVar2);
      return;
    }
  }
  return;
}
