// 功能：BaseTheme：初始化 LockDialog。
// 名称：initLockDialog
// 地址：0xee148
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::initLockDialog() */

void __thiscall BaseTheme::initLockDialog(BaseTheme *this)

{
  QLabel *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,this,0);
  QSharedPointer<QLabel>::QSharedPointer((QSharedPointer<QLabel> *)&local_28,pQVar1);
  uVar2 = *(undefined4 *)(this + 0x194);
  *(undefined4 *)(this + 0x194) = local_24;
  uVar3 = *(undefined4 *)(this + 400);
  *(undefined **)(this + 400) = local_28;
  local_28 = (undefined *)uVar3;
  local_24 = uVar2;
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)&local_28);
  uVar2 = *(undefined4 *)(this + 400);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,uVar2,0);
  QSharedPointer<QLabel>::QSharedPointer((QSharedPointer<QLabel> *)&local_28,pQVar1);
  uVar2 = *(undefined4 *)(this + 0x19c);
  *(undefined4 *)(this + 0x19c) = local_24;
  uVar3 = *(undefined4 *)(this + 0x198);
  *(undefined **)(this + 0x198) = local_28;
  local_28 = (undefined *)uVar3;
  local_24 = uVar2;
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)&local_28);
  uVar2 = *(undefined4 *)(this + 0x198);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,uVar2,0);
  QSharedPointer<QLabel>::QSharedPointer((QSharedPointer<QLabel> *)&local_28,pQVar1);
  uVar2 = *(undefined4 *)(this + 0x1a4);
  *(undefined4 *)(this + 0x1a4) = local_24;
  uVar3 = *(undefined4 *)(this + 0x1a0);
  *(undefined **)(this + 0x1a0) = local_28;
  local_28 = (undefined *)uVar3;
  local_24 = uVar2;
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)&local_28);
  uVar2 = *(undefined4 *)(this + 0x198);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,uVar2,0);
  QSharedPointer<QLabel>::QSharedPointer((QSharedPointer<QLabel> *)&local_28,pQVar1);
  uVar2 = *(undefined4 *)(this + 0x1ac);
  *(undefined4 *)(this + 0x1ac) = local_24;
  uVar3 = *(undefined4 *)(this + 0x1a8);
  *(undefined **)(this + 0x1a8) = local_28;
  local_28 = (undefined *)uVar3;
  local_24 = uVar2;
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)&local_28);
  uVar2 = *(undefined4 *)(this + 0x198);
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,uVar2,0);
  QSharedPointer<QLabel>::QSharedPointer((QSharedPointer<QLabel> *)&local_28,pQVar1);
  uVar2 = *(undefined4 *)(this + 0x1b4);
  *(undefined4 *)(this + 0x1b4) = local_24;
  uVar3 = *(undefined4 *)(this + 0x1b0);
  *(undefined **)(this + 0x1b0) = local_28;
  local_28 = (undefined *)uVar3;
  local_24 = uVar2;
  QSharedPointer<QLabel>::~QSharedPointer((QSharedPointer<QLabel> *)&local_28);
  local_28 = (undefined *)0x0;
  local_24 = 0;
  local_20 = 0x3ff;
  uStack_1c = 599;
  QWidget::setGeometry(*(QRect **)(this + 400));
  local_28 = &DAT_0019325c;
  QWidget::setStyleSheet(*(QString **)(this + 400));
  QString::~QString((QString *)&local_28);
  local_28 = (undefined *)0x0;
  local_24 = 0;
  local_20 = 0x3ff;
  uStack_1c = 599;
  QWidget::setGeometry(*(QRect **)(this + 0x198));
  local_28 = (undefined *)0x1d0;
  local_24 = 0x8c;
  QWidget::move(*(QPoint **)(this + 0x1a0));
  QFont::setPixelSize((int)(this + 0x20));
  QWidget::setFont(*(QFont **)(this + 0x1a8));
  local_28 = (undefined *)0x189;
  local_24 = 0x104;
  QWidget::move(*(QPoint **)(this + 0x1a8));
  QWidget::setFixedWidth(*(int *)(this + 0x1a8));
  QLabel::setAlignment(*(undefined4 *)(this + 0x1a8),0x84);
  QFont::setPixelSize((int)(this + 0x20));
  QWidget::setFont(*(QFont **)(this + 0x1b0));
  local_28 = (undefined *)0x70;
  local_24 = 0x148;
  QWidget::move(*(QPoint **)(this + 0x1b0));
  QWidget::setFixedWidth(*(int *)(this + 0x1b0));
  QLabel::setWordWrap(SUB41(*(undefined4 *)(this + 0x1b0),0));
  QLabel::setAlignment(*(undefined4 *)(this + 0x1b0),0x84);
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  return;
}
