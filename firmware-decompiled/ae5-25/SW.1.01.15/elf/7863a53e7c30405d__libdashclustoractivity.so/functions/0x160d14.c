// 功能：功能未能确认；Upgrade slot_appPhoneDownloadProgress 中可见请求重绘。
// 名称：slot_appPhoneDownloadProgress
// 地址：0x160d14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_appPhoneDownloadProgress(int) */

void __thiscall Upgrade::slot_appPhoneDownloadProgress(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x18d;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_appPhoneDownloadProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xcc]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_appPhoneDownloadProgress");
  QDebug::operator<<(pQVar1,0x18d);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if ((iVar2 != 0) && (this[0xcc] != (Upgrade)0x0)) {
    *(undefined4 *)(this + 0xa0) = 1;
    downloadProgress(this,param_1);
    QWidget::update();
  }
  return;
}
