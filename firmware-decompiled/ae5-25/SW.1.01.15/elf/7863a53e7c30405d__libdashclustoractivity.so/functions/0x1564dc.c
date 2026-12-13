// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_connectFailedTimer
// 地址：0x1564dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slot_connectFailedTimer() */

void __thiscall WifiDevice::slot_connectFailedTimer(WifiDevice *this)

{
  QDebug *pQVar1;
  RefCount *this_00;
  int iVar2;
  int iVar3;
  DeviceListModel *pDVar4;
  QDebug aQStack_28 [4];
  RefCount *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = (RefCount *)0x1;
  uStack_20 = 0x217;
  local_1c = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_18 = "void WifiDevice::slot_connectFailedTimer()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_connectFailedTimer");
  QDebug::operator<<(pQVar1,0x217);
  QDebug::~QDebug(aQStack_28);
  this_00 = *(RefCount **)(this + 0x148);
  if (*(int *)(this_00 + 4) != 0) {
    pDVar4 = *(DeviceListModel **)(this + 0xa0);
    local_24 = this_00;
    QtPrivate::RefCount::ref(this_00);
    iVar2 = DeviceListModel::GetRowById(pDVar4,(QString *)&local_24);
    QString::~QString((QString *)&local_24);
    if (iVar2 != -1) {
      iVar3 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar2);
      **(undefined4 **)(iVar3 + 0x28) = 4;
      *(undefined1 *)(iVar3 + 0x10) = 0;
      DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar2);
      QList<WifiControl::WifiStaInfo>::append
                ((QList<WifiControl::WifiStaInfo> *)(this + 0x124),(WifiStaInfo *)(this + 0x148));
      FUN_00154de4((WifiStaInfo *)(this + 0x148));
    }
  }
  QTimer::stop();
  return;
}
