// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_119
// 地址：0xb6b58
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_119(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_021373c8,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373c8,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_021373ac,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373ac,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_021373a4,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373a4,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_021373a8,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373a8,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_021373e4,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373e4,QList<QString>::~QList,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_021373e8);
  __aeabi_atexit(&DAT_021373e8,std::ios_base::Init::~Init,&DAT_02135d08);
  DAT_021373cc = &DAT_021373d4;
  std::__cxx11::string::_S_copy_chars(&DAT_021373d4,"log_service.tar","");
  DAT_021373d0 = 0xf;
  DAT_021373cc[0xf] = 0;
  __aeabi_atexit(&DAT_021373cc,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_021373b0 = &DAT_021373b8;
  DAT_021373b4 = 0;
  DAT_021373b8 = 0;
  std::__cxx11::string::reserve(0x21373b0);
  std::__cxx11::string::append((char *)&DAT_021373b0,0x18848f);
  std::__cxx11::string::append((string *)&DAT_021373b0);
  __aeabi_atexit(&DAT_021373b0,std::__cxx11::string::~string,&DAT_02135d08);
  return;
}
