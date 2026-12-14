// 功能：SetupControl::defaultAllSetting：取设置菜单哈希，逐项跳过禁用项，用该 key 的默认值调用 exeItemSetting 恢复全部默认设置。
// 名称：defaultAllSetting
// 地址：0x67044
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::defaultAllSetting() */

undefined4 SetupControl::defaultAllSetting(void)

{
  Node *pNVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  QDebug aQStack_60 [4];
  int local_5c;
  RefCount *local_58;
  int local_54 [2];
  Node *local_4c;
  Node *local_48;
  Node *local_44;
  RefCount *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  getSetupMenu((SetupControl *)local_54);
  local_40 = (RefCount *)0x1;
  local_3c = 0x9b;
  local_38 = "src/setupcore/setupcontrol.cpp";
  local_34 = "static int SetupControl::defaultAllSetting()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar2,"Default all setting.");
  QDebug::~QDebug((QDebug *)&local_4c);
  if (local_54[0] == 0) {
    local_40 = (RefCount *)0x1;
    local_3c = 0x9e;
    local_38 = "src/setupcore/setupcontrol.cpp";
    local_34 = "static int SetupControl::defaultAllSetting()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)
             QDebug::operator<<(pQVar2,"setup menu get failed. default all settting failed.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    uVar5 = 0xffffffff;
    QDebug::~QDebug((QDebug *)&local_4c);
  }
  else {
    QHashIterator<QString,QVariant>::QHashIterator
              ((QHashIterator<QString,QVariant> *)&local_4c,(QHash *)(local_54[0] + 0xc));
    loadDisableList(true);
    while (pNVar1 = local_48, local_48 != local_4c) {
      local_48 = (Node *)QHashData::nextNode(local_48);
      local_44 = pNVar1;
      local_40 = *(RefCount **)(pNVar1 + 8);
      QtPrivate::RefCount::ref(local_40);
      iVar3 = checkDisableState((QString *)&local_40);
      QString::~QString((QString *)&local_40);
      local_40 = (RefCount *)0x1;
      if (iVar3 == 0) {
        local_3c = 0xa9;
        local_38 = "src/setupcore/setupcontrol.cpp";
        local_34 = "static int SetupControl::defaultAllSetting()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"key");
        piVar4 = (int *)QDebug::operator<<(pQVar2,(QString *)(local_44 + 8));
        local_5c = *piVar4;
        *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
        ::operator<<((QDebug *)&local_58,(QDebug *)&local_5c,local_44 + 0x10);
        QDebug::~QDebug((QDebug *)&local_58);
        QDebug::~QDebug((QDebug *)&local_5c);
        QDebug::~QDebug(aQStack_60);
        local_58 = *(RefCount **)(local_44 + 8);
        QtPrivate::RefCount::ref(local_58);
        QVariant::QVariant((QVariant *)&local_40,(QVariant *)(local_44 + 0x10));
        exeItemSetting((QDebug *)&local_58,(QString *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)&local_58);
      }
      else {
        local_3c = 0xac;
        local_30 = "default";
        local_38 = "src/setupcore/setupcontrol.cpp";
        local_34 = "static int SetupControl::defaultAllSetting()";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(local_44 + 8));
        QDebug::operator<<(pQVar2,"is disable,do nothing");
        QDebug::~QDebug((QDebug *)&local_58);
      }
    }
    uVar5 = 0;
    QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)&local_4c);
  }
  QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)local_54);
  return uVar5;
}
