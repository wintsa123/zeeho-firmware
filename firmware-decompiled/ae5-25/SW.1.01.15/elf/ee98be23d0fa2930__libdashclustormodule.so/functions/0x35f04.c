// 功能：SortAThread::run，排序线程入口：以 comparePhoneBookData 对 Api_BtPhone 的 this+0x4c8 电话簿列表 qSort 排序，置完成标志 this[0x44]=1 并发出 m_signal_btphone_append_book 信号。
// 名称：run
// 地址：0x35f04
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* SortAThread::run() */

void __thiscall SortAThread::run(SortAThread *this)

{
  int *piVar1;
  Api_BtPhone *pAVar2;
  Api_BtPhone *this_00;
  int iVar3;
  QDebug *pQVar4;
  QDebug aQStack_34 [4];
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  Api_BtPhone::getInstance((Api_BtPhone *)this);
  pAVar2 = (Api_BtPhone *)QList<BtPhonebookRecord>::begin();
  Api_BtPhone::getInstance(pAVar2);
  QList<BtPhonebookRecord>::end();
  qSort<QList<BtPhonebookRecord>::iterator,bool(*)(BtPhonebookRecord,BtPhonebookRecord)>
            ((QString *)&local_30,(QList<BtPhonebookRecord> *)&local_2c,
             Api_BtPhone::comparePhoneBookData);
  pAVar2 = (Api_BtPhone *)Api_BtPhone::getInstance(this_00);
  pAVar2[0x44] = (Api_BtPhone)0x1;
  pAVar2 = (Api_BtPhone *)Api_BtPhone::getInstance(pAVar2);
  iVar3 = Api_BtPhone::getInstance(pAVar2);
  QList<BtPhonebookRecord>::QList((QList<BtPhonebookRecord> *)&local_2c,(QList *)(iVar3 + 0x4c8));
  Api_BtPhone::m_signal_btphone_append_book(pAVar2,(QList<BtPhonebookRecord> *)&local_2c);
  QList<BtPhonebookRecord>::~QList((QList<BtPhonebookRecord> *)&local_2c);
  local_28 = 0xfe;
  local_2c = 1;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "virtual void SortAThread::run()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT] [apiBtphone]:");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"run");
  pAVar2 = (Api_BtPhone *)QDebug::operator<<(pQVar4,"firstData===");
  Api_BtPhone::getInstance(pAVar2);
  QList<BtPhonebookRecord>::begin();
  QString::fromUtf8((QString *)&local_30,(char *)(*local_30 + 0x80),-1);
  QDebug::operator<<((QDebug *)pAVar2,(QString *)&local_30);
  QString::~QString((QString *)&local_30);
  QDebug::~QDebug(aQStack_34);
  local_2c = 1;
  local_28 = 0xff;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "virtual void SortAThread::run()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT] [apiBtphone]:");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"run");
  pAVar2 = (Api_BtPhone *)QDebug::operator<<(pQVar4,"lastData===");
  Api_BtPhone::getInstance(pAVar2);
  QList<BtPhonebookRecord>::end();
  piVar1 = local_30 + -1;
  local_30 = local_30 + -1;
  QString::fromUtf8((QString *)&local_30,(char *)(*piVar1 + 0x80),-1);
  QDebug::operator<<((QDebug *)pAVar2,(QString *)&local_30);
  QString::~QString((QString *)&local_30);
  QDebug::~QDebug(aQStack_34);
  return;
}
