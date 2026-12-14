// 功能：显示下载进度槽：记录日志并调用 showDownLoadProcess 更新下载进度显示，随后 QWidget::update。
// 名称：slot_showDownloadProgress
// 地址：0x15d760
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_showDownloadProgress(int) */

void __thiscall DownloadUpgrade::slot_showDownloadProgress(DownloadUpgrade *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8e;
  local_1c = "../Menu/Upgrade/downloadupgrade.cpp";
  local_18 = "void DownloadUpgrade::slot_showDownloadProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showDownloadProgress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_showDownloadProgress");
  QDebug::operator<<(pQVar1,0x8e);
  QDebug::~QDebug(aQStack_28);
  showDownLoadProcess(this,param_1);
  QWidget::update();
  return;
}
