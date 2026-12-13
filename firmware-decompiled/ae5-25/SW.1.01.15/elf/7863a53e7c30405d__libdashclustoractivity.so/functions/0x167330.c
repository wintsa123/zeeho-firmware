// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：SetTitleStateStyle
// 地址：0x167330
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* BtFindDevice::SetTitleStateStyle(TitleStateStyle*) */

void __thiscall BtFindDevice::SetTitleStateStyle(BtFindDevice *this,TitleStateStyle *param_1)

{
  int iVar1;
  bool bVar2;
  QList aQStack_48 [4];
  QString *local_44;
  undefined4 local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_sel.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  local_40 = 5;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0x94),aQStack_48);
  iVar1 = 4;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_nor.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  local_40 = 5;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0x98),aQStack_48);
  iVar1 = 4;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x23;
  *(undefined4 *)(param_1 + 0xa8) = 0x23;
  SetFirstBaseStyle(this,(ItemStyle *)param_1);
  *(undefined4 *)(param_1 + 0x8c) = 0x13;
  return;
}
