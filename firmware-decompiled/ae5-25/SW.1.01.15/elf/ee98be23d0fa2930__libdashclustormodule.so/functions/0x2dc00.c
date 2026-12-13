// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclutorModule_getBleTireRear
// 地址：0x2dc00
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_getBleTireRear(int, int, int, int) */

void __thiscall
DashClustorModule::dashclutorModule_getBleTireRear
          (DashClustorModule *this,int param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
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
  uStack_38 = 0x4e1;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_getBleTireRear(int, int, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"dashclutorModule_getBleTireRear");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4e1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BleStatus: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_4);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  *(undefined4 *)(this + 0x4a8) = 2;
  *(int *)(this + 0x49c) = param_1;
  *(int *)(this + 0x4a0) = param_2;
  *(int *)(this + 0x4a4) = param_3;
  m_signal_bleTireRear_forMcu((int)this,param_1,param_2,param_3);
  m_signal_bleTireRear(this,*(int *)(this + 0x49c),*(int *)(this + 0x4a0),*(int *)(this + 0x4a4));
  return;
}
