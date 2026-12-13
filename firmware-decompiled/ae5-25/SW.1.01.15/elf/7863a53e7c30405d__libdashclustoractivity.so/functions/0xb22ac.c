// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_66
// 地址：0xb22ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_66(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02136fb8,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136fb8,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02136f9c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136f9c,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02136f94,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136f94,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02136f98,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136f98,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_02136fd4,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136fd4,QList<QString>::~QList,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_02136fdc);
  __aeabi_atexit(&DAT_02136fdc,std::ios_base::Init::~Init,&DAT_02135d08);
  DAT_02136fbc = &DAT_02136fc4;
  std::__cxx11::string::_M_construct<char_const*>(&DAT_02136fbc,"log_service.tar","",0);
  __aeabi_atexit(&DAT_02136fbc,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_02136fa0 = &DAT_02136fa8;
  DAT_02136fa4 = 0;
  DAT_02136fa8 = 0;
  std::__cxx11::string::reserve(0x2136fa0);
  std::__cxx11::string::append((char *)&DAT_02136fa0,0x18848f);
  std::__cxx11::string::append((string *)&DAT_02136fa0);
  __aeabi_atexit(&DAT_02136fa0,std::__cxx11::string::~string,&DAT_02135d08);
  return;
}
