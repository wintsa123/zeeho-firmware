// 功能：get_btphone_historydown，处理通话历史分块下载回调：把模块历史缓冲区记录逐条经 sortHistoryBook 去重入库，完成时按待插入记录与重试计数继续下载电话簿或发送历史数据。
// 名称：get_btphone_historydown
// 地址：0x3711c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::get_btphone_historydown(BtDownloadStatus, int, int) */

void __thiscall
Api_BtPhone::get_btphone_historydown(Api_BtPhone *this,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  char *__src;
  undefined4 uVar2;
  BtPhoneHistoryRecord *pBVar3;
  BtPhoneHistoryRecord *pBVar4;
  BtPhoneHistoryRecord *pBVar6;
  BtPhoneHistoryRecord *pBVar5;
  undefined1 auStack_180 [316];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x56b;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::get_btphone_historydown(BtDownloadStatus, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_btphone_historydown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  start at");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"num:");
  QDebug::operator<<(pQVar1,param_4);
  QDebug::~QDebug(aQStack_40);
  if (0 < param_4) {
    pBVar3 = (BtPhoneHistoryRecord *)
             (param_3 * 0x144 + -0x144 + *(int *)(*(int *)(*(int *)(this + 0x4d0) + 0x6c) + 4));
    if (this[0x500] == (Api_BtPhone)0x0) {
      local_3c = 1;
      uStack_38 = 0x577;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::get_btphone_historydown(BtDownloadStatus, int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"get_btphone_historydown");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"number=");
      QString::fromUtf8((QString *)aQStack_40,(char *)pBVar3,-1);
      QDebug::operator<<(pQVar1,(QString *)aQStack_40);
      QString::~QString((QString *)aQStack_40);
      QDebug::~QDebug(aQStack_44);
      goto LAB_0003719a;
    }
    pBVar4 = pBVar3 + param_4 * 0x144;
    do {
      memcpy(auStack_180,pBVar3 + 0xc,0x138);
      uVar2 = *(undefined4 *)pBVar3;
      pBVar5 = pBVar3 + 4;
      pBVar6 = pBVar3 + 8;
      pBVar3 = pBVar3 + 0x144;
      sortHistoryBook(this,uVar2,*(undefined4 *)pBVar5,*(undefined4 *)pBVar6);
    } while (pBVar4 != pBVar3);
  }
  pBVar3 = (BtPhoneHistoryRecord *)0x0;
LAB_0003719a:
  if (param_2 == 1) {
    if (this[0x500] == (Api_BtPhone)0x0) {
      if (pBVar3 != (BtPhoneHistoryRecord *)0x0) {
        QString::toUtf8_helper((QString *)&local_3c);
        __src = (char *)QByteArray::data((QByteArray *)&local_3c);
        strncpy((char *)(pBVar3 + 300),__src,0x15);
        QByteArray::~QByteArray((QByteArray *)&local_3c);
        QList<BtPhoneHistoryRecord>::insert((QList<BtPhoneHistoryRecord> *)(this + 0x4c0),0,pBVar3);
      }
      sendBookHistoryData(this);
      if (this[0x503] != (Api_BtPhone)0x0) {
        this[0x44] = (Api_BtPhone)0x0;
        this[0x503] = (Api_BtPhone)0x0;
        local_3c = *(undefined4 *)(this + 0x4c8);
        *(undefined4 **)(this + 0x4c8) = &QListData::shared_null;
        QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&local_3c);
        BlueToothModule::btPhonebookLoadPhoneBookData(*(undefined4 *)(this + 0x4d0),this + 0x504,2);
      }
    }
    else {
      this[0x500] = (Api_BtPhone)0x0;
      if ((*(int *)(*(int *)(this + 0x4c0) + 0xc) == *(int *)(*(int *)(this + 0x4c0) + 8)) &&
         (*(int *)(this + 0x54) < 5)) {
        *(int *)(this + 0x58) = *(int *)(this + 0x58) + 1;
        BlueToothModule::btPhonebookLoadHistoryLogData(*(undefined4 *)(this + 0x4d0),this + 0x504,4)
        ;
      }
      else {
        BlueToothModule::btPhonebookLoadPhoneBookData(*(undefined4 *)(this + 0x4d0),this + 0x504,2);
        this[0x45] = (Api_BtPhone)0x1;
        sendBookHistoryData(this);
      }
    }
    printPhoneHistory(this);
  }
  return;
}
