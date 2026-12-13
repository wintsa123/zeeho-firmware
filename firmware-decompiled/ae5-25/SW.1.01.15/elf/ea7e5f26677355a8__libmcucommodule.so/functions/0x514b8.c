// 功能：功能未能确认；可见对 CfcpControl::setIntVehiclePropValue、QMessageLogger::debug 的调用。
// 名称：m_signal_bleTireFrontLost
// 地址：0x514b8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::m_signal_bleTireFrontLost(bool) */

void MCUCOMModule::m_signal_bleTireFrontLost(bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(param_1 + 0x101538) != 0) {
    CfcpControl::setIntVehiclePropValue(*(int *)(param_1 + 0x101538),0x27410028,1);
    local_1c = 1;
    uStack_18 = 0x12d8;
    local_14 = "mcucommodule.cpp";
    local_10 = "void MCUCOMModule::m_signal_bleTireFrontLost(bool)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12d8);
    QDebug::operator<<(pQVar1,"m_signal_bleTireFrontLost: bleTire lose");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
