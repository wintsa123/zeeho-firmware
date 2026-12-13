// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：staConnComplete
// 地址：0x2d9e4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::staConnComplete(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
DashClustorModule::staConnComplete
          (DashClustorModule *this,string *param_1,string *param_2,bool param_3)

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

  if (param_3) {
    local_2c = 1;
    uStack_28 = 0x4be;
    local_24 = "dashclustormodule.cpp";
    local_20 = "void DashClustorModule::staConnComplete(const string&, const string&, bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
    QDebug::QDebug(aQStack_34,pQVar1);
    local_38 = QTime::currentTime();
    ::operator<<(aQStack_30,aQStack_34,&local_38);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"staConnComplete");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4be);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Sta WifiStatus: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,2);
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_34);
    QDebug::~QDebug(aQStack_3c);
    m_signal_sendWifiStatus((uchar)this);
  }
  return;
}
