// 功能：功能未能确认；CallInfo slot_BtConnectChange 中可见请求重绘。
// 名称：slot_BtConnectChange
// 地址：0x124850
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_BtConnectChange(int, unsigned char*, unsigned char*) */

void CallInfo::slot_BtConnectChange(int param_1,uchar *param_2,uchar *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  PhoneBookListModel *pPVar3;
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 == (uchar *)0x0) {
    if (param_3 == (uchar *)0x0) {
      local_34 = 1;
      uStack_30 = 0xc3;
      local_2c = "../Menu/Dialog/CallInfo.cpp";
      local_28 = "void CallInfo::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)aQStack_38,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CallInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DisConnect addr nullptr");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_BtConnectChange");
      QDebug::operator<<(pQVar2,0xc3);
      QDebug::~QDebug((QDebug *)aQStack_38);
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined2 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      QList<BtPhoneHistoryRecord>::clear();
      PhoneBookListModel::clearPhoneBookRecord();
      pPVar3 = *(PhoneBookListModel **)(param_1 + 0x78);
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)&local_34,(QList *)(param_1 + 0xc0));
      PhoneBookListModel::addPhoneHistoryList(pPVar3,(QList<BtPhoneHistoryRecord> *)&local_34);
    }
    else {
      iVar1 = memcmp((void *)(param_1 + 0xb4),param_3,6);
      if (iVar1 != 0) goto LAB_00124a5a;
      local_34 = 1;
      uStack_30 = 0xbb;
      local_2c = "../Menu/Dialog/CallInfo.cpp";
      local_28 = "void CallInfo::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CallInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DisConnect");
      QString::fromLocal8Bit(aQStack_38,(char *)param_3,-1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_BtConnectChange");
      QDebug::operator<<(pQVar2,0xbb);
      QString::~QString(aQStack_38);
      QDebug::~QDebug(aQStack_3c);
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined2 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      QList<BtPhoneHistoryRecord>::clear();
      PhoneBookListModel::clearPhoneBookRecord();
      pPVar3 = *(PhoneBookListModel **)(param_1 + 0x78);
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)&local_34,(QList *)(param_1 + 0xc0));
      PhoneBookListModel::addPhoneHistoryList(pPVar3,(QList<BtPhoneHistoryRecord> *)&local_34);
    }
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_34);
  }
  else {
    if (((param_2 == (uchar *)0x2) && (param_3 != (uchar *)0x0)) &&
       (iVar1 = memcmp((void *)(param_1 + 0xb4),param_3,6), iVar1 != 0)) {
      local_34 = 1;
      uStack_30 = 0xcb;
      local_2c = "../Menu/Dialog/CallInfo.cpp";
      local_28 = "void CallInfo::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CallInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Connect");
      QString::fromLocal8Bit(aQStack_38,(char *)param_3,-1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_BtConnectChange");
      QDebug::operator<<(pQVar2,0xcb);
      QString::~QString(aQStack_38);
      QDebug::~QDebug(aQStack_3c);
      *(undefined4 *)(param_1 + 0xb0) = 2;
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)param_3;
      *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(param_3 + 4);
      QList<BtPhoneHistoryRecord>::clear();
      goto LAB_001249a8;
    }
LAB_00124a5a:
    local_34 = 1;
    uStack_30 = 0xd1;
    local_2c = "../Menu/Dialog/CallInfo.cpp";
    local_28 = "void CallInfo::slot_BtConnectChange(int, unsigned char*, unsigned char*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CallInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WARNING");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"state");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(int)param_2);
    QDebug::operator<<(pQVar2,0xd1);
    QDebug::~QDebug((QDebug *)aQStack_38);
  }
LAB_001249a8:
  QWidget::update();
  return;
}
