// 功能：插件启动入口 startup：模块实例（this+0x10）非空时调用其 dashclustor_init，否则返回 -1。
// 名称：startup
// 地址：0x2f040
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::startup() */

undefined4 __thiscall DashClustorPlugin::startup(DashClustorPlugin *this)

{
  QDebug *pQVar1;
  DashClustorModule *this_00;
  QDebug aQStack_3c [4];
  undefined4 uStack_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  this_00 = *(DashClustorModule **)(this + 0x10);
  if (this_00 == (DashClustorModule *)0x0) {
    return 0xffffffff;
  }
  uStack_2c = 1;
  uStack_28 = 0x5e4;
  pcStack_24 = "dashclustormodule.cpp";
  pcStack_20 = "int DashClustorModule::initial()";
  pcStack_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  uStack_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&uStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5e4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  DashClustorModule::dashclustor_init(this_00);
  return 0;
}
