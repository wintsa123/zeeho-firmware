// 功能：构造 MCUCOMModule 对象。
// 名称：MCUCOMModule
// 地址：0x42cbc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOMModule() */

MCUCOMModule * __thiscall MCUCOMModule::MCUCOMModule(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int *piVar2;
  QDebug aQStack_48 [4];
  int local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00097de8;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)(this + 0x147c),(allocator *)0x8);
  this[0x1488] = (MCUCOMModule)0x0;
  this[0x1490] = (MCUCOMModule)0x0;
  *(undefined4 **)(this + 0x1498) = &QArrayData::shared_null;
  memset(this + 0x14ac,0,0x100028);
  *(undefined4 **)(this + 0x14ac) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x101530) = 0;
  *(undefined4 *)(this + 0x101534) = 0;
  this[0x101554] = (MCUCOMModule)0x0;
  *(undefined4 *)(this + 0x101568) = 0;
  *(undefined4 **)(this + 0x10156c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x101570) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x101574) = 0;
  *(undefined4 *)(this + 0x101578) = 0;
  *(undefined4 *)(this + 0x101588) = 0;
  *(undefined4 *)(this + 0x101538) = 0;
  *(undefined4 *)(this + 0x10152c) = 0;
  memset(this + 0xc,0,0x21c);
  *(undefined4 *)(this + 0x1439) = 0;
  *(undefined4 *)(this + 0x143d) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x1441) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x1445) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(this + 0x1449) = 0;
  *(undefined8 *)(this + 0x1451) = 0;
  *(undefined8 *)(this + 0x1459) = 0;
  *(undefined8 *)(this + 0x145b) = 0;
  m_Instance = this;
  *(undefined4 *)(this + 0x38) = 0xff;
  *(undefined2 *)(this + 0x116) = 10000;
  *(undefined2 *)(this + 0x118) = 0x16d;
  this[0xb6] = (MCUCOMModule)0x3;
  local_3c = 1;
  uStack_38 = 0xef;
  local_34 = "mcucommodule.cpp";
  local_30 = "MCUCOMModule::MCUCOMModule()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CODINGTIME:");
  QDebug::operator<<(pQVar1,"2023-10-07");
  QDebug::~QDebug(aQStack_40);
  local_3c = 1;
  uStack_38 = 0xf0;
  local_34 = "mcucommodule.cpp";
  local_30 = "MCUCOMModule::MCUCOMModule()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"m_Instance-1:");
  local_44 = *piVar2;
  *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
  ::operator<<(aQStack_48,(QDebug *)&local_44,m_Instance);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug(aQStack_40);
  return this;
}
