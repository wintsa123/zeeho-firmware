// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclustorModule_getBtDeviceAddr
// 地址：0x2b38c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_getBtDeviceAddr() */

void __thiscall DashClustorModule::dashclustorModule_getBtDeviceAddr(DashClustorModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x4cc) != 0) {
    local_2c = 1;
    uStack_28 = 0x264;
    local_24 = "dashclustormodule.cpp";
    local_20 = "void DashClustorModule::dashclustorModule_getBtDeviceAddr()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
    QDebug::QDebug(aQStack_34,pQVar1);
    local_38 = QTime::currentTime();
    ::operator<<(aQStack_30,aQStack_34,&local_38);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclustorModule_getBtDeviceAddr");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x264);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getLocalBTAddr");
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_34);
    QDebug::~QDebug(aQStack_3c);
    Api_BtPhone::btGetLocalAddr(*(Api_BtPhone **)(this + 0x4cc));
  }
  return;
}
