// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_16
// 地址：0xab414
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_16(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02136760,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136760,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02136744,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136744,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_0213673c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_0213673c,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02136740,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136740,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_0213677c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_0213677c,QList<QString>::~QList,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_0213678d);
  __aeabi_atexit(&DAT_0213678d,std::ios_base::Init::~Init,&DAT_02135d08);
  DAT_02136764 = &DAT_0213676c;
  std::__cxx11::string::_M_construct<char_const*>(&DAT_02136764,"log_service.tar","",0);
  __aeabi_atexit(&DAT_02136764,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_02136748 = &DAT_02136750;
  DAT_0213674c = 0;
  DAT_02136750 = 0;
  std::__cxx11::string::reserve(0x2136748);
  std::__cxx11::string::append((char *)&DAT_02136748,0x18848f);
  std::__cxx11::string::append((string *)&DAT_02136748);
  __aeabi_atexit(&DAT_02136748,std::__cxx11::string::~string,&DAT_02135d08);
  QString::QString((QString *)&Menu::dirMotoPic,"");
  __aeabi_atexit(&Menu::dirMotoPic,QString::~QString,&DAT_02135d08);
  QString::QString((QString *)&Menu::dirProject,"");
  __aeabi_atexit(&Menu::dirProject,QString::~QString,&DAT_02135d08);
  return;
}
