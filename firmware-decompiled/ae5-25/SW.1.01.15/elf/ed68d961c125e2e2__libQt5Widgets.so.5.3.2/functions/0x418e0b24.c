// 功能：功能未能确认；可见对 QPropertyAnimation::QPropertyAnimation、QArrayData::deallocate 的调用。
// 名称：FUN_418e0b24
// 地址：0x418e0b24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0b24(float param_1,QObject *param_2)

{
  QPropertyAnimation *this;
  int iVar1;
  QArrayData *local_28 [4];

  local_28[0] = (QArrayData *)&DAT_419a7350;
  this = operator_new(8);
  QPropertyAnimation::QPropertyAnimation(this,param_2,(QByteArray *)local_28,(QObject *)0x0);
  iVar1 = FUN_4186e0b6(local_28[0]);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_28[0],1,4);
  }
  QVariantAnimation::setDuration((int)this);
  QVariant::QVariant((QVariant *)local_28,param_1);
  QVariantAnimation::setEndValue((QVariant *)this);
  QVariant::~QVariant((QVariant *)local_28);
  QAbstractAnimation::start(this,1);
  return;
}
