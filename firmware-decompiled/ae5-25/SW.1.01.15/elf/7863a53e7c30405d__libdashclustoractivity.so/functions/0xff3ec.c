// 功能：BaseWidget::signal_btMusic_Play_Status：蓝牙音乐播放状态通知；记录状态到 this+0x1e4，状态为 1 时经宿主 vtable+0x10c 通知界面，状态为 0 或 2 时经 vtable+0x110 通知。
// 名称：signal_btMusic_Play_Status
// 地址：0xff3ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::signal_btMusic_Play_Status(unsigned char) */

void __thiscall BaseWidget::signal_btMusic_Play_Status(BaseWidget *this,uchar param_1)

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
  uStack_38 = 0x6fe;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::signal_btMusic_Play_Status(uint8_t)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6fe);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signal_btMusic_Play_Status");
  QString::QString(aQStack_44,"===|signal_btMusic_Play_Status: %1");
  QString::arg(aQStack_40,aQStack_44,uVar2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  *(uint *)(this + 0x1e4) = uVar2;
  if (uVar2 == 1) {
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x10c);
  }
  else {
    if ((param_1 & 0xfd) != 0) {
      return;
    }
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x110);
  }
  (*pcVar3)();
  return;
}
