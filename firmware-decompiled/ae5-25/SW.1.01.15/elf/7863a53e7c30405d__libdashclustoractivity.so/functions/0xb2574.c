// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_67
// 地址：0xb2574
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_67(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02137004,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02137004,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02136fe8,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136fe8,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02136fe0,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136fe0,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02136fe4,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136fe4,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_02137020,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02137020,QList<QString>::~QList,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_02137024);
  __aeabi_atexit(&DAT_02137024,std::ios_base::Init::~Init,&DAT_02135d08);
  DAT_02137008 = &DAT_02137010;
  std::__cxx11::string::_S_copy_chars(&DAT_02137010,"log_service.tar","");
  DAT_0213700c = 0xf;
  DAT_02137008[0xf] = 0;
  __aeabi_atexit(&DAT_02137008,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_02136fec = &DAT_02136ff4;
  DAT_02136ff0 = 0;
  DAT_02136ff4 = 0;
  std::__cxx11::string::reserve(0x2136fec);
  std::__cxx11::string::append((char *)&DAT_02136fec,0x18848f);
  std::__cxx11::string::append((string *)&DAT_02136fec);
  __aeabi_atexit(&DAT_02136fec,std::__cxx11::string::~string,&DAT_02135d08);
  return;
}
