// 功能：前轮信号丢失处理：置状态字为 1，发出 m_signal_bleTireFrontLost 并记录状态日志。
// 名称：dashclutorModule_getBleTireFrontLost
// 地址：0x2dd34
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_getBleTireFrontLost() */

void __thiscall DashClustorModule::dashclutorModule_getBleTireFrontLost(DashClustorModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined4 *)(this + 0x498) = 1;
  m_signal_bleTireFrontLost(SUB41(this,0));
  local_28 = 0x4f6;
  local_2c = 1;
  local_24 = "dashclustormodule.cpp";
  local_20 = "void DashClustorModule::dashclutorModule_getBleTireFrontLost()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_34,pQVar1);
  local_38 = QTime::currentTime();
  ::operator<<(aQStack_30,aQStack_34,&local_38);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"dashclutorModule_getBleTireFrontLost");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4f6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BleStatus: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x498));
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  QDebug::~QDebug(aQStack_3c);
  return;
}
