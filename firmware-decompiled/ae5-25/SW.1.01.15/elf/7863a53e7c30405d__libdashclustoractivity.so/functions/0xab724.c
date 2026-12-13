// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_17
// 地址：0xab724
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_17(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_0213679c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_0213679c,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02136798,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136798,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02136790,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136790,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02136794,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136794,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_021367a0,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021367a0,QList<QString>::~QList,&DAT_02135d08);
  return;
}
