// 功能：构造 IpcModule 对象。
// 名称：IpcModule
// 地址：0x19430
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::IpcModule() */

IpcModule * __thiscall IpcModule::IpcModule(IpcModule *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  this[0x10] = (IpcModule)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR_metaObject_00035e54;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x2a] = (IpcModule)0x0;
  memset(this + 0x2c,0,0x70);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(this + 0xa4) = uVar2;
  *(undefined4 *)(this + 0xa8) = uVar3;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = uVar1;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = uVar1;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = uVar1;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = uVar1;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = uVar1;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = uVar1;
  *(undefined4 *)(this + 0xe0) = uVar2;
  *(undefined4 *)(this + 0xe4) = uVar3;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = uVar1;
  *(undefined4 *)(this + 0xec) = uVar2;
  *(undefined4 *)(this + 0xf0) = uVar3;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = uVar1;
  *(undefined4 *)(this + 0xfc) = uVar2;
  *(undefined4 *)(this + 0x100) = uVar3;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = uVar1;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = uVar1;
  *(undefined4 *)(this + 0x114) = uVar2;
  *(undefined4 *)(this + 0x118) = uVar3;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = uVar1;
  *(undefined4 *)(this + 0x124) = uVar2;
  *(undefined4 *)(this + 0x128) = uVar3;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = uVar1;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = uVar1;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = uVar1;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = uVar1;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = uVar1;
  *(undefined4 *)(this + 0x14b) = 0;
  *(undefined4 *)(this + 0x14f) = uVar1;
  *(undefined4 *)(this + 0x153) = 0;
  *(undefined4 *)(this + 0x157) = uVar1;
  *(undefined4 *)(this + 0x15b) = uVar2;
  *(undefined4 *)(this + 0x15f) = uVar3;
  *(undefined4 *)(this + 0x163) = 0;
  *(undefined4 *)(this + 0x167) = uVar1;
  *(undefined4 *)(this + 0x16b) = uVar2;
  *(undefined4 *)(this + 0x16f) = uVar3;
  *(undefined4 *)(this + 0x16f) = 0;
  *(undefined4 *)(this + 0x173) = uVar1;
  *(undefined4 *)(this + 0x177) = 0;
  *(undefined4 *)(this + 0x17b) = uVar1;
  *(undefined4 *)(this + 0x17f) = uVar2;
  *(undefined4 *)(this + 0x183) = uVar3;
  *(undefined4 *)(this + 0x182) = 0;
  *(undefined4 *)(this + 0x186) = uVar1;
  *(undefined4 *)(this + 0x18a) = 0;
  *(undefined4 *)(this + 0x18e) = uVar1;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = uVar1;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = uVar1;
  local_34 = 1;
  uStack_30 = 0x23;
  local_2c = "ipcmodule.cpp";
  local_28 = "IpcModule::IpcModule()";
  local_24 = "default";
  m_instance = this;
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_40,pQVar4);
  local_38 = QTime::currentTime();
  operator<<(aQStack_44,aQStack_40,&local_38);
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_44,"IpcModule");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x23);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0);
  QDebug::QDebug(aQStack_48,pQVar4);
  operator<<(aQStack_4c,aQStack_48,this);
  QDebug::operator<<(aQStack_4c,endl);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_3c);
  return this;
}
