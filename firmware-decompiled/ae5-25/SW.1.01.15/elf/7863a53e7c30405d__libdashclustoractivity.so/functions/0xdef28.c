// 功能：PasswordUL：绘制 NoneState。
// 名称：drawNoneState
// 地址：0xdef28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::drawNoneState() */

void __thiscall PasswordUL::drawNoneState(PasswordUL *this)

{
  int iVar1;
  QPainter aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  QPixmap aQStack_28 [24];

  QPainter::QPainter(aQStack_40,(QPaintDevice *)(this + 8));
  QPainter::save();
  iVar1 = *(int *)(this + 0x14);
  local_30 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iStack_2c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
  local_38 = 0;
  uStack_34 = 0;
  QString::QString(aQStack_3c,&LAB_0018e19c_1);
  QPixmap::QPixmap(aQStack_28,aQStack_3c,0);
  QPainter::drawPixmap(aQStack_40,(QRect *)&local_38,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_3c);
  QPainter::restore();
  QPainter::~QPainter(aQStack_40);
  return;
}
