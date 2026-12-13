// 功能：功能未能确认；可见对 QString::QString、QLabel::setText 的调用。
// 名称：RightOperator
// 地址：0x1695d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::RightOperator(QSharedPointer<OperatorWidget>) */

void WifiFindDevice::RightOperator(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uVar3 = *(int *)(param_1 + 0xd8) + 1;
  uVar4 = uVar3 & 1;
  uVar2 = uVar4;
  if ((int)uVar3 < 0) {
    uVar2 = -uVar4;
  }
  *(uint *)(param_1 + 0xd8) = uVar2;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (uVar4 == 0) {
    QString::operator=((QString *)(param_1 + 0xd0),&DAT_001a5e58);
    QString::operator=((QString *)(param_1 + 0xd4),&DAT_001a5e62);
    QString::QString((QString *)&uStack_1c,&DAT_001a5f34);
    if (*(QString **)(param_1 + 0x9c) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x9c));
    }
    QString::~QString((QString *)&uStack_1c);
    pcVar1 = &DAT_001a5f50;
  }
  else {
    QString::operator=((QString *)(param_1 + 0xd0),&DAT_001a5f73);
    QString::operator=((QString *)(param_1 + 0xd4),&DAT_001a5f7d);
    QString::QString((QString *)&uStack_1c,&DAT_001a608e);
    if (*(QString **)(param_1 + 0x9c) != (QString *)0x0) {
      QLabel::setText(*(QString **)(param_1 + 0x9c));
    }
    QString::~QString((QString *)&uStack_1c);
    pcVar1 = &DAT_001a60aa;
  }
  QString::operator=((QString *)(param_1 + 0xdc),pcVar1);
  QWidget::update();
  return;
}
