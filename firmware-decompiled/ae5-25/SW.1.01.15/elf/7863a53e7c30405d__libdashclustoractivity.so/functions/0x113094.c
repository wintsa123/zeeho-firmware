// 功能：GeneralDialog：显示 BluetoothPairingDialog。
// 名称：showBluetoothPairingDialog
// 地址：0x113094
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::showBluetoothPairingDialog(QString const&) */

void __thiscall GeneralDialog::showBluetoothPairingDialog(GeneralDialog *this,QString *param_1)

{
  QString *pQVar1;
  QDebug *pQVar2;
  QRect *pQVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QVector<TextElement> *this_00;
  undefined4 uVar10;
  undefined2 uVar11;
  QString *local_48;
  QString aQStack_44 [4];
  QString *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xf8;
  local_34 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_30 = "void GeneralDialog::showBluetoothPairingDialog(const QString&)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[GeneralDialog]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf8);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showBluetoothPairingDialog");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug((QDebug *)&local_40);
  clearBluetoothDialogElements();
  initBluetoothDialogElements(this);
  local_3c = 0x112;
  uStack_38 = 0xb0;
  local_34 = (char *)0x2ef;
  local_30 = (char *)0x1a8;
  QString::QString((QString *)&local_40,"#3A3A3A");
  uVar10 = 0;
  setBackgroundColor((QRect *)this,(QString *)&local_3c,1.0,(int)&local_40,true);
  this_00 = (QVector<TextElement> *)(this + 0xbc);
  QString::~QString((QString *)&local_40);
  if (1 < *(int *)(*(int *)(this + 0xbc) + 4)) {
    QVector<TextElement>::detach(this_00);
    iVar8 = *(int *)(this + 0xbc) + *(int *)(*(int *)(this + 0xbc) + 0xc);
    uVar10 = 0;
    wrapText((GeneralDialog *)&local_3c,(QString *)this,(int)param_1,0x12);
    uVar5 = *(undefined4 *)(iVar8 + 0x30);
    *(undefined4 *)(iVar8 + 0x30) = local_3c;
    local_3c = uVar5;
    QString::~QString((QString *)&local_3c);
  }
  QVector<TextElement>::detach(this_00);
  iVar9 = *(int *)(this + 0xbc);
  iVar6 = *(int *)(iVar9 + 0xc);
  QVector<TextElement>::detach(this_00);
  iVar4 = *(int *)(this + 0xbc);
  iVar8 = *(int *)(iVar4 + 4);
  iVar7 = *(int *)(iVar4 + 0xc);
  for (iVar9 = iVar9 + iVar6; uVar11 = (undefined2)((uint)uVar10 >> 0x10),
      iVar9 != iVar4 + iVar7 + iVar8 * 0x20; iVar9 = iVar9 + 0x20) {
    pQVar3 = operator_new(0x18);
    QLabel::QLabel((QLabel *)pQVar3,this,0);
    local_48 = (QString *)pQVar3;
    QWidget::setGeometry(pQVar3);
    QLabel::setText(local_48);
    pQVar1 = local_48;
    QString::QString(aQStack_44,"color: %1; font-size: %2px; background-color: transparent;");
    QString::arg((QDebug *)&local_40,aQStack_44,iVar9 + 0x1c,0,CONCAT22(uVar11,0x20));
    uVar10 = 0;
    QString::arg((QString *)&local_3c,(QDebug *)&local_40,*(int *)(iVar9 + 0x14),
                 *(int *)(iVar9 + 0x14) >> 0x1f,0,10,0x20);
    QWidget::setStyleSheet(pQVar1);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_40);
    QString::~QString(aQStack_44);
    QLabel::setAlignment(local_48,*(undefined4 *)(iVar9 + 0x18));
    QWidget::show();
    QList<QLabel*>::append((QList<QLabel*> *)(this + 0xc4),(QLabel **)&local_48);
  }
  QVector<LineElement>::detach((QVector<LineElement> *)(this + 0xc0));
  iVar9 = *(int *)(this + 0xc0);
  iVar6 = *(int *)(iVar9 + 0xc);
  QVector<LineElement>::detach((QVector<LineElement> *)(this + 0xc0));
  iVar4 = *(int *)(this + 0xc0);
  iVar8 = *(int *)(iVar4 + 4);
  iVar7 = *(int *)(iVar4 + 0xc);
  for (iVar9 = iVar9 + iVar6; iVar9 != iVar4 + iVar7 + iVar8 * 0x10; iVar9 = iVar9 + 0x10) {
    pQVar3 = operator_new(0x18);
    QLabel::QLabel((QLabel *)pQVar3,this,0);
    local_40 = (QString *)pQVar3;
    QWidget::setGeometry(pQVar3);
    pQVar1 = local_40;
    QString::QString((QString *)&local_3c,"background-color: black;");
    QWidget::setStyleSheet(pQVar1);
    QString::~QString((QString *)&local_3c);
    QWidget::show();
    QList<QLabel*>::append((QList<QLabel*> *)(this + 0xc4),(QLabel **)&local_40);
  }
  setDialogVisiable(this,true);
  return;
}
