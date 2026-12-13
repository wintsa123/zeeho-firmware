// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_120
// 地址：0xb6e24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_120(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02137410,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02137410,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_021373f4,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373f4,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_021373ec,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373ec,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_021373f0,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_021373f0,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_0213742c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_0213742c,QList<QString>::~QList,&DAT_02135d08);
  DAT_02137414 = &DAT_0213741c;
  std::__cxx11::string::_S_copy_chars(&DAT_0213741c,"log_service.tar","");
  DAT_02137418 = 0xf;
  DAT_02137414[0xf] = 0;
  __aeabi_atexit(&DAT_02137414,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_021373f8 = &DAT_02137400;
  DAT_021373fc = 0;
  DAT_02137400 = 0;
  std::__cxx11::string::reserve(0x21373f8);
  std::__cxx11::string::append((char *)&DAT_021373f8,0x18848f);
  std::__cxx11::string::append((string *)&DAT_021373f8);
  __aeabi_atexit(&DAT_021373f8,std::__cxx11::string::~string,&DAT_02135d08);
  return;
}
