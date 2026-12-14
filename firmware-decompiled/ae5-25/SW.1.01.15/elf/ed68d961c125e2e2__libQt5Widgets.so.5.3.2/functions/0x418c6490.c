// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractSpinBox::text、QAbstractButton::setText、FUN_4186e0ca、QWidget::hide、QWidget::setFocusPolicy，读写参数对象字段。
// 名称：FUN_418c6490
// 地址：0x418c6490
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c6490(int param_1)

{
  QWidget *pQVar1;
  QString *pQVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  bool abStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  pQVar2 = *(QString **)(param_1 + 300);
  pQVar1 = *(QWidget **)(param_1 + 4);
  QAbstractSpinBox::text();
  QAbstractButton::setText(pQVar2);
  FUN_4186e0ca(&local_20);
  QWidget::hide(*(QWidget **)(param_1 + 0x130));
  QWidget::setFocusPolicy(pQVar1,*(undefined4 *)(param_1 + 0x148));
  QObject::removeEventFilter(QCoreApplication::self);
  QSpacerItem::changeSize(*(QSpacerItem **)(param_1 + 0x138),0,0,1,1);
  QWidget::show(*(QWidget **)(param_1 + 300));
  FUN_418c81a4(&local_20,param_1);
  QAbstractSpinBox::text();
  QString::toInt(abStack_24,0);
  QDate::year();
  QDate::addYears((int)&local_30);
  local_20 = local_30;
  uStack_1c = uStack_2c;
  FUN_4186e0ca(abStack_24);
  FUN_418c62fc(param_1,&local_20);
  return;
}
