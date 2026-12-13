// 功能：功能未能确认；可见对 QCoreApplication::translate、QString 的调用。
// 名称：UpdataTimeStr
// 地址：0x143aa4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::UpdataTimeStr() */

void __thiscall TimeSetting::UpdataTimeStr(TimeSetting *this)

{
  undefined4 uVar1;
  int iVar2;
  TimeSetting *pTVar3;
  undefined4 uVar4;
  undefined4 local_1c [2];

  if (*(int *)(this + 0x6c) < 0xc) {
    QString::operator=((QString *)(this + 0x78),"");
    QCoreApplication::translate((char *)local_1c,"TrMenu",&DAT_0019fa77,0);
    uVar1 = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x7c) = local_1c[0];
    local_1c[0] = uVar1;
    QString::~QString((QString *)local_1c);
    uVar4 = 0xffffffff;
    QCoreApplication::translate((char *)local_1c,"TrMenu",&DAT_0019fa7e,0);
    uVar1 = *(undefined4 *)(this + 0x80);
    *(undefined4 *)(this + 0x80) = local_1c[0];
    local_1c[0] = uVar1;
    QString::~QString((QString *)local_1c);
  }
  else {
    QCoreApplication::translate((char *)local_1c,"TrMenu",&DAT_0019fa77,0);
    uVar1 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x78) = local_1c[0];
    local_1c[0] = uVar1;
    QString::~QString((QString *)local_1c);
    uVar4 = 0xffffffff;
    QCoreApplication::translate((char *)local_1c,"TrMenu",&DAT_0019fa7e,0);
    uVar1 = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x7c) = local_1c[0];
    local_1c[0] = uVar1;
    QString::~QString((QString *)local_1c);
    QString::operator=((QString *)(this + 0x80),"");
  }
  if (*(int *)(this + 0x68) == 0) {
    if (*(int *)(this + 0x6c) < 1) {
      QString::operator=((QString *)(this + 0x84),"");
    }
    else {
      QString::sprintf((char *)(this + 0x84),&DAT_0019e7ef,*(int *)(this + 0x6c) + -1,0,uVar4);
    }
    QString::sprintf((char *)(this + 0x88),&DAT_0019e7ef,*(undefined4 *)(this + 0x6c));
    if (*(int *)(this + 0x6c) < 0x18) {
      QString::sprintf((char *)(this + 0x8c),&DAT_0019e7ef,*(int *)(this + 0x6c) + 1);
    }
    else {
      QString::operator=((QString *)(this + 0x8c),"");
    }
  }
  else {
    pTVar3 = this + 0x80;
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      GetFormatHour((int)local_1c);
      pTVar3 = pTVar3 + 4;
      uVar1 = *(undefined4 *)pTVar3;
      *(undefined4 *)pTVar3 = local_1c[0];
      local_1c[0] = uVar1;
      QString::~QString((QString *)local_1c);
    } while (iVar2 != 2);
  }
  if (*(int *)(this + 0x70) < 1) {
    QString::operator=((QString *)(this + 0x90),"");
  }
  else {
    QString::sprintf((char *)(this + 0x90),&DAT_0019e7ef,*(int *)(this + 0x70) + -1);
  }
  QString::sprintf((char *)(this + 0x94),&DAT_0019e7ef,*(undefined4 *)(this + 0x70));
  if (*(int *)(this + 0x70) < 0x3c) {
    QString::sprintf((char *)(this + 0x98),&DAT_0019e7ef,*(int *)(this + 0x70) + 1);
  }
  else {
    QString::operator=((QString *)(this + 0x98),"");
  }
  QWidget::update();
  return;
}
