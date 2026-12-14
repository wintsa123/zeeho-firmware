// 功能：返回蓝牙设备状态结构 _sTypeInfo_BtDevice：拷贝连接/电量字节、三个 std::string 设备名/地址各版本与三个 QString 指针（增加引用计数）。
// 名称：get_dashclutorModule_btdeviceInfo
// 地址：0x2e888
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::get_dashclutorModule_btdeviceInfo() */

void DashClustorModule::get_dashclutorModule_btdeviceInfo(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  RefCount *pRVar2;
  int in_r1;
  undefined4 uVar3;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x57c;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtDevice DashClustorModule::get_dashclutorModule_btdeviceInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btdeviceInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtDevice info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x430));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x431));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x432));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  local_3c = 1;
  uStack_38 = 0x57e;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtDevice DashClustorModule::get_dashclutorModule_btdeviceInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btdeviceInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtDevice info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(in_r1 + 0x488));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(in_r1 + 0x480));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(in_r1 + 0x484));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  local_3c = 1;
  uStack_38 = 0x57f;
  local_34 = "dashclustormodule.cpp";
  local_30 = "_sTypeInfo_BtDevice DashClustorModule::get_dashclutorModule_btdeviceInfo()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"get_dashclutorModule_btdeviceInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtDevice info:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x433));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x431));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)(in_r1 + 0x434));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  uVar3 = *(undefined4 *)(in_r1 + 0x430);
  *(undefined1 *)(in_r0 + 1) = *(undefined1 *)(in_r1 + 0x434);
  *in_r0 = uVar3;
  std::__cxx11::string::string((string *)(in_r0 + 2),(string *)(in_r1 + 0x438));
  std::__cxx11::string::string((string *)(in_r0 + 8),(string *)(in_r1 + 0x450));
  std::__cxx11::string::string((string *)(in_r0 + 0xe),(string *)(in_r1 + 0x468));
  pRVar2 = *(RefCount **)(in_r1 + 0x480);
  in_r0[0x14] = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = *(RefCount **)(in_r1 + 0x484);
  in_r0[0x15] = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = *(RefCount **)(in_r1 + 0x488);
  in_r0[0x16] = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  return;
}
