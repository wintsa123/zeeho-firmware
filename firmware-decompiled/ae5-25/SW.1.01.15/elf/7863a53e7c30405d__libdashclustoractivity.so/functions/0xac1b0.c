// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_22
// 地址：0xac1b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_22(void)

{
  QString *pQVar1;
  int iVar2;
  undefined4 local_58;
  QString aQStack_54 [4];
  undefined4 local_50;
  QString aQStack_4c [4];
  undefined4 local_48;
  QString aQStack_44 [4];
  undefined4 local_40;
  QString aQStack_3c [4];
  undefined4 local_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  QString aQStack_2c [4];
  undefined4 local_28;
  QString aQStack_24 [4];
  undefined4 local_20;
  QString aQStack_1c [4];

  pQVar1 = (QString *)&local_58;
  QString::QString(pQVar1,"km");
  QString::QString(aQStack_54,"mile");
  QList<QString>::QList(&DAT_02136814,pQVar1,2);
  QString::~QString(aQStack_54);
  QString::~QString(pQVar1);
  __aeabi_atexit(&DAT_02136814,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(pQVar1,"km/h");
  QString::QString(aQStack_54,"mph");
  QList<QString>::QList(&DAT_02136810,pQVar1,2);
  QString::~QString(aQStack_54);
  QString::~QString(pQVar1);
  __aeabi_atexit(&DAT_02136810,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(pQVar1,&DAT_001a6668);
  QString::QString(aQStack_54,&DAT_00191060);
  QList<QString>::QList(&DAT_02136808,pQVar1,2);
  QString::~QString(aQStack_54);
  QString::~QString(pQVar1);
  __aeabi_atexit(&DAT_02136808,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(pQVar1,"bar");
  QString::QString(aQStack_54,"psi");
  QString::QString((QString *)&local_50,"kPa");
  QList<QString>::QList(&DAT_0213680c,pQVar1,3);
  QString::~QString((QString *)&local_50);
  QString::~QString(aQStack_54);
  QString::~QString(pQVar1);
  __aeabi_atexit(&DAT_0213680c,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(pQVar1,"L/100km");
  QString::QString(aQStack_54,"mpg");
  QList<QString>::QList(&DAT_02136818,pQVar1,2);
  QString::~QString(aQStack_54);
  QString::~QString(pQVar1);
  __aeabi_atexit(&DAT_02136818,QList<QString>::~QList,&DAT_02135d08);
  local_58 = 1;
  QString::QString(aQStack_54,":/res/AE4iMenu/ic_callin_nor.png");
  local_50 = 2;
  QString::QString(aQStack_4c,":/res/AE4iMenu/ic_callout_nor.png");
  local_48 = 3;
  QString::QString(aQStack_44,":/res/AE4iMenu/ic_missed_nor.png");
  local_40 = 4;
  QString::QString(aQStack_3c,":/res/AE4iMenu/ic_hangup_nor.png");
  local_38 = 5;
  QString::QString(aQStack_34,":/res/AE4iMenu/ic_callin_sel.png");
  local_30 = 6;
  QString::QString(aQStack_2c,":/res/AE4iMenu/ic_callout_sel.png");
  local_28 = 7;
  QString::QString(aQStack_24,":/res/AE4iMenu/ic_missed_sel.png");
  iVar2 = 8;
  local_20 = 8;
  QString::QString(aQStack_1c,":/res/AE4iMenu/ic_hangup_sel.png");
  HistoryBookDelegate::icons = &QMapDataBase::shared_null;
  do {
    QMap<int,QString>::insert
              ((QMap<int,QString> *)&HistoryBookDelegate::icons,(int *)pQVar1,pQVar1 + 4);
    iVar2 = iVar2 + -1;
    pQVar1 = pQVar1 + 8;
  } while (iVar2 != 0);
  iVar2 = 8;
  pQVar1 = aQStack_1c + 4;
  do {
    QString::~QString(pQVar1 + -4);
    iVar2 = iVar2 + -1;
    pQVar1 = pQVar1 + -8;
  } while (iVar2 != 0);
  __aeabi_atexit(&HistoryBookDelegate::icons,QMap<int,QString>::~QMap,&DAT_02135d08);
  return;
}
