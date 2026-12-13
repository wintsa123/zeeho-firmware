// 功能：SetupControl：保存 DisableItem。
// 名称：saveDisableItem
// 地址：0x6638c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::saveDisableItem() */

void SetupControl::saveDisableItem(void)

{
  QDebug *pQVar1;
  int *piVar2;
  QDebug aQStack_3c [4];
  undefined4 *local_38;
  RefCount *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x116;
  local_28 = "src/setupcore/setupcontrol.cpp";
  local_24 = "static void SetupControl::saveDisableItem()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar1,"save Disable list");
  QDebug::~QDebug((QDebug *)&local_34);
  if ((QStringList *)gbDisableList == (QStringList *)0x0) {
    local_34 = DAT_0018d734;
    QtPrivate::RefCount::ref(DAT_0018d734);
    local_38 = &QListData::shared_null;
    QVariant::QVariant((QVariant *)&local_30,(QStringList *)&local_38);
    saveItemSetting((QDebug *)&local_34,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
    QList<QString>::~QList((QList<QString> *)&local_38);
  }
  else {
    local_34 = DAT_0018d734;
    QtPrivate::RefCount::ref(DAT_0018d734);
    QVariant::QVariant((QVariant *)&local_30,(QStringList *)gbDisableList);
    saveItemSetting((QDebug *)&local_34,(QVariant *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
  }
  QString::~QString((QString *)&local_34);
  local_30 = 1;
  uStack_2c = 0x11e;
  local_28 = "src/setupcore/setupcontrol.cpp";
  local_24 = "static void SetupControl::saveDisableItem()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar1,"<<system disable list start>>");
  QDebug::~QDebug((QDebug *)&local_34);
  local_30 = 1;
  uStack_2c = 0x11e;
  local_28 = "src/setupcore/setupcontrol.cpp";
  local_24 = "static void SetupControl::saveDisableItem()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  local_38 = (undefined4 *)*piVar2;
  *(int *)((int)local_38 + 0xc) = *(int *)((int)local_38 + 0xc) + 1;
  ::operator<<((QDebug *)&local_34,(QStringList *)&local_38,(QStringList *)gbDisableList);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug((QDebug *)&local_38);
  QDebug::~QDebug(aQStack_3c);
  local_30 = 1;
  uStack_2c = 0x11e;
  local_28 = "src/setupcore/setupcontrol.cpp";
  local_24 = "static void SetupControl::saveDisableItem()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar1,"<<system disable list end>>");
  QDebug::~QDebug((QDebug *)&local_34);
  return;
}
