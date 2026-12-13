// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：baseKeyEvent
// 地址：0x42097c88
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::baseKeyEvent(int, bool) */

void __thiscall InfoModule::baseKeyEvent(InfoModule *this,int param_1,bool param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x6b;
  local_24 = "infomodule.cpp";
  local_20 = "void InfoModule::baseKeyEvent(int, bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"baseKeyEvent");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  if (param_1 < 0x1100252) {
    if (0x110024e < param_1) {
      keyVolume(this,param_1,param_2);
      return;
    }
    if (param_1 != 0x110023d) {
      if (param_1 < 0x110023e) {
        if (param_1 == 0x110022f) {
          eject(this);
          return;
        }
        goto LAB_42097cfc;
      }
      if (param_1 != 0x110023f) {
        iVar2 = 0x110024c;
        goto LAB_42097d10;
      }
    }
LAB_42097d4e:
    keyPlayCtrl(this,param_1,param_2);
  }
  else {
    if (param_1 == 0x1100290) {
      keyASRVir(this,0x1100290,param_2);
      return;
    }
    if (param_1 < 0x1100291) {
      if (param_1 == 0x1100252) goto LAB_42097d4e;
      iVar2 = 0x1100264;
LAB_42097d10:
      if (param_1 == iVar2) {
        keyASR(this,param_1,param_2);
        setBluetoohVisible(this);
        return;
      }
    }
LAB_42097cfc:
    sendKey(this,param_1,param_2);
  }
  return;
}
