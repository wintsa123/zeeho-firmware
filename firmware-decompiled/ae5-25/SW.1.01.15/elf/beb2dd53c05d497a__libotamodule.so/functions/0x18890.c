// 功能：升级服务 slots_finishedVerifyDownloadMd5File 中可见停止定时器、发出升级状态信号、通知显示界面。
// 名称：slots_finishedVerifyDownloadMd5File
// 地址：0x18890
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_finishedVerifyDownloadMd5File(int) */

void __thiscall OTAModule::slots_finishedVerifyDownloadMd5File(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x129;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::slots_finishedVerifyDownloadMd5File(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_finishedVerifyDownloadMd5File");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if ((*(int *)(this + 0x2c) != 0) && (-1 < *(int *)(*(int *)(this + 0x2c) + 8))) {
    QTimer::stop();
  }
  if (param_1 == 1) {
    signal_startVerifyDownloadMd5FileProgress(this,100);
  }
  else {
    signal_setOtaState(this,0);
    if (this[0x3c] == (OTAModule)0x0) {
      signal_showScreen(this);
    }
  }
  signal_finishedVerifyDownloadMd5File(this,param_1);
  return;
}
