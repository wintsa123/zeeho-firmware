// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0xaa8f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  int iVar1;
  Init *this;
  undefined4 uVar2;
  QString aQStack_24 [4];
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  iVar1 = FUN_000aab20;
  this = (Init *)(_FUN_000aab20 + 0xaa908);
  std::ios_base::Init::Init(this);
  __aeabi_atexit(this,*(undefined4 *)(iVar1 + 0xadfe2),&DAT_02135d08);
  QString::QString(aQStack_24,"km");
  QString::QString(aQStack_20,"mile");
  QList<QString>::QList(&DAT_02135e78,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  uVar2 = *(undefined4 *)(iVar1 + 0xadf4e);
  __aeabi_atexit(&DAT_02135e78,uVar2,&DAT_02135d08);
  QString::QString(aQStack_24,"km/h");
  QString::QString(aQStack_20,"mph");
  QList<QString>::QList(&DAT_02135e5c,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02135e5c,uVar2,&DAT_02135d08);
  QString::QString(aQStack_24,&DAT_001a6668);
  QString::QString(aQStack_20,&DAT_00191060);
  QList<QString>::QList(&DAT_02135e54,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02135e54,uVar2,&DAT_02135d08);
  QString::QString(aQStack_24,"bar");
  QString::QString(aQStack_20,"psi");
  QString::QString(aQStack_1c,"kPa");
  QList<QString>::QList(&DAT_02135e58,aQStack_24,3);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02135e58,uVar2,&DAT_02135d08);
  QString::QString(aQStack_24,"L/100km");
  QString::QString(aQStack_20,"mpg");
  QList<QString>::QList(&DAT_02135e94,aQStack_24,2);
  QString::~QString(aQStack_20);
  QString::~QString(aQStack_24);
  __aeabi_atexit(&DAT_02135e94,uVar2,&DAT_02135d08);
  DAT_02135e7c = &DAT_02135e84;
  std::__cxx11::string::_M_construct<char_const*>(&DAT_02135e7c,"log_service.tar","",0);
  uVar2 = *(undefined4 *)(iVar1 + 0xae21e);
  __aeabi_atexit(&DAT_02135e7c,uVar2,&DAT_02135d08);
  DAT_02135e60 = &DAT_02135e68;
  DAT_02135e64 = 0;
  DAT_02135e68 = 0;
  std::__cxx11::string::reserve(0x2135e60);
  std::__cxx11::string::append((char *)&DAT_02135e60,0x18848f);
  std::__cxx11::string::append((string *)&DAT_02135e60);
  __aeabi_atexit(&DAT_02135e60,uVar2,&DAT_02135d08);
  return;
}
