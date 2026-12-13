// 功能：功能未能确认；可见对 QString::QString、QList 的调用。
// 名称：_INIT_47
// 地址：0xaf94c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_47(void)

{
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02136b00,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136b00,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02136ae4,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136ae4,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02136adc,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136adc,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02136ae0,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136ae0,QList<QString>::~QList,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_02136b1c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02136b1c,QList<QString>::~QList,&DAT_02135d08);
  DAT_02136b04 = &DAT_02136b0c;
  std::__cxx11::string::_S_copy_chars(&DAT_02136b0c,"log_service.tar","");
  DAT_02136b08 = 0xf;
  DAT_02136b04[0xf] = 0;
  __aeabi_atexit(&DAT_02136b04,std::__cxx11::string::~string,&DAT_02135d08);
  DAT_02136ae8 = &DAT_02136af0;
  DAT_02136aec = 0;
  DAT_02136af0 = 0;
  std::__cxx11::string::reserve(0x2136ae8);
  std::__cxx11::string::append((char *)&DAT_02136ae8,0x18848f);
  std::__cxx11::string::append((string *)&DAT_02136ae8);
  __aeabi_atexit(&DAT_02136ae8,std::__cxx11::string::~string,&DAT_02135d08);
  std::ios_base::Init::Init((Init *)&DAT_02136b20);
  __aeabi_atexit(&DAT_02136b20,std::ios_base::Init::~Init,&DAT_02135d08);
  return;
}
