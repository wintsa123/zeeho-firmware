// 功能：构造 DashClustorModule 对象。
// 名称：DashClustorModule
// 地址：0x28afc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::DashClustorModule() */

DashClustorModule * __thiscall DashClustorModule::DashClustorModule(DashClustorModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(DashClustorModule **)(this + 0x450) = this + 0x458;
  *(DashClustorModule **)(this + 0x468) = this + 0x470;
  *(undefined ***)this = &PTR_metaObject_00067d50;
  *(DashClustorModule **)(this + 0x438) = this + 0x440;
  *(undefined4 *)(this + 0x43c) = 0;
  this[0x440] = (DashClustorModule)0x0;
  *(undefined4 *)(this + 0x454) = 0;
  this[0x458] = (DashClustorModule)0x0;
  *(undefined4 *)(this + 0x46c) = 0;
  this[0x470] = (DashClustorModule)0x0;
  *(undefined4 *)(this + 0x4c4) = 0;
  *(undefined4 *)(this + 0x4c8) = 0;
  *(undefined4 **)(this + 0x480) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x484) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x488) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x4c0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x4cc) = 0;
  *(undefined4 *)(this + 0x4d0) = 0;
  *(undefined4 *)(this + 0x4d4) = 0;
  *(undefined4 *)(this + 0x4d8) = 0;
  *(undefined4 *)(this + 0x4dc) = 0;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  *(undefined4 *)(this + 0x4f8) = 0;
  *(undefined4 *)(this + 0x4fc) = 0;
  local_2c = 1;
  uStack_28 = 0x25;
  local_24 = "dashclustormodule.cpp";
  local_20 = "DashClustorModule::DashClustorModule()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_38,pQVar1);
  local_30 = QTime::currentTime();
  ::operator<<(aQStack_3c,aQStack_38,&local_30);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"DashClustorModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_34);
  *(undefined8 *)(this + 0x4ac) = 0;
  memset(this + 0x10,0,0x420);
  *(undefined4 *)(this + 0x430) = 0xff0000;
  *(undefined4 *)(this + 0x48c) = 0xffffffff;
  *(undefined4 *)(this + 0x498) = 2;
  this[0x434] = (DashClustorModule)0xff;
  *(undefined4 *)(this + 0x490) = 0xff;
  *(undefined4 *)(this + 0x494) = 0xff;
  *(undefined4 *)(this + 0x49c) = 0xffffffff;
  *(undefined4 *)(this + 0x4a0) = 0xff;
  *(undefined4 *)(this + 0x4a4) = 0xff;
  *(undefined4 *)(this + 0x4a8) = 2;
  return this;
}
