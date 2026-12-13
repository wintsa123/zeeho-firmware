// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_38
// 地址：0xae4c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_38(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_021369bc,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021369bc,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_021369a0,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021369a0,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02136998,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136998,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_0213699c,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_0213699c,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_021369d8,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021369d8,QList<QString>::~QList,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_021369dc);
  __aeabi_atexit(&DAT_021369dc,std::ios_base::Init::~Init,&DAT_02135d08);
  DAT_021369c0 = &DAT_021369c8;
  std::__cxx11::string::_M_construct<char_const*>(&DAT_021369c0,"log_service.tar","",0);
  __aeabi_atexit(&DAT_021369c0,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_021369a4 = &DAT_021369ac;
  DAT_021369a8 = 0;
  DAT_021369ac = 0;
  std::__cxx11::string::reserve(0x21369a4);
  std::__cxx11::string::append((char *)&DAT_021369a4,0x18848f);
  std::__cxx11::string::append((string *)&DAT_021369a4);
  __aeabi_atexit(&DAT_021369a4,std::__cxx11::string::~string,&DAT_02135d08);
  return;
}
