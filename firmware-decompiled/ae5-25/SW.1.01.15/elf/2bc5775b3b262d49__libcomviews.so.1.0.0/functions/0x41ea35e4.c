// 功能：功能未能确认；可见对 QModelIndex::isValid、QMessageLogger::debug 的调用。
// 名称：itemClied
// 地址：0x41ea35e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::itemClied(QModelIndex) */

void ComList::itemClied(ComList *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_60 [4];
  QString aQStack_5c [4];
  RefCount *local_58 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  int local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = QModelIndex::isValid((QModelIndex *)&local_c);
  if (iVar1 != 0) {
    local_48 = 1;
    uStack_44 = 0x35a;
    local_40 = "dialog/comdialog.cpp";
    local_3c = "void ComList::itemClied(QModelIndex)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ComDialog]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(param_1 + 0x1c));
    QModelIndex::data((int)local_58);
    QVariant::toString();
    QDebug::operator<<(pQVar2,aQStack_5c);
    QString::~QString(aQStack_5c);
    QVariant::~QVariant((QVariant *)local_58);
    QDebug::~QDebug(aQStack_60);
    local_58[0] = *(RefCount **)(param_1 + 0x1c);
    QtPrivate::RefCount::ref(local_58[0]);
    QModelIndex::data((int)&local_48);
    QVariant::toString();
    itemClicked(param_1,(QVariant *)local_58,aQStack_5c);
    QString::~QString(aQStack_5c);
    QVariant::~QVariant((QVariant *)&local_48);
    QString::~QString((QString *)local_58);
  }
  return;
}
