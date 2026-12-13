// 功能：DownloadUpgrade slot_showBT960UpgradeProgress（升级） 中可见请求重绘。
// 名称：slot_showBT960UpgradeProgress
// 地址：0x15d7f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_showBT960UpgradeProgress(int) */

void __thiscall DownloadUpgrade::slot_showBT960UpgradeProgress(DownloadUpgrade *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x95;
  local_24 = "../Menu/Upgrade/downloadupgrade.cpp";
  local_20 = "void DownloadUpgrade::slot_showBT960UpgradeProgress(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showBT960UpgradeProgress");
  QDebug::operator<<(pQVar1,0x95);
  QDebug::~QDebug(aQStack_30);
  this[0xb0] = (DownloadUpgrade)0x1;
  local_2c = 0x13b;
  uStack_28 = 0x13b;
  local_24 = (char *)0x2c4;
  local_20 = (char *)0x144;
  showUnzipProcess(this,0x13b,0x13b,0x2c4,0x144,param_1);
  QWidget::update();
  return;
}
