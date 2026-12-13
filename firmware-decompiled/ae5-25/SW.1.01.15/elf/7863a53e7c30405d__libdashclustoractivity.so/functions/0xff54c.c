// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：app_phone_status
// 地址：0xff54c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_phone_status(unsigned char) */

void __thiscall BaseWidget::app_phone_status(BaseWidget *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  code *pcVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar2 = (uint)param_1;
  local_3c = 1;
  uStack_38 = 0x70f;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::app_phone_status(uint8_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x70f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"app_phone_status");
  QString::QString(aQStack_44,"===|app_phone_status: %1");
  QString::arg(aQStack_40,aQStack_44,uVar2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  *(uint *)(this + 0x1e0) = uVar2;
  if (uVar2 == 2) {
    update_music_info(this,(BtMusicInfo *)(*(int *)(this + 0x78) + 0x90));
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 300);
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x114))();
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x130);
  }
  (*pcVar3)();
  return;
}
