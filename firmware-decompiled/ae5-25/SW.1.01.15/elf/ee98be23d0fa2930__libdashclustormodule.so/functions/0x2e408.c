// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：dashclustorModule_triBleAddrMatch
// 地址：0x2e408
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_triBleAddrMatch(unsigned char) */

void __thiscall
DashClustorModule::dashclustorModule_triBleAddrMatch(DashClustorModule *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar2 = (uint)param_1;
  local_3c = 1;
  uStack_38 = 0x52f;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclustorModule_triBleAddrMatch(uint8_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"dashclustorModule_triBleAddrMatch");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"trigger match: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(param_1 >> 4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar2 & 0xf);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  if (uVar2 != 0) {
    if (param_1 >> 4 == 1) {
      if (*(BleControl **)(this + 0x4b8) != (BleControl *)0x0) {
        BleControl::adapterFrontWheelDevice(*(BleControl **)(this + 0x4b8));
      }
    }
    else if (((uVar2 & 0xf) == 1) && (*(BleControl **)(this + 0x4b8) != (BleControl *)0x0)) {
      BleControl::adapterRearWheelDevice(*(BleControl **)(this + 0x4b8));
    }
  }
  return;
}
