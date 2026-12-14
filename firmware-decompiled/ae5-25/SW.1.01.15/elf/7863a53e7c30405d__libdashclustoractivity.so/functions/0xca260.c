// 功能：DashTheme01::keyClickLeft：打印日志后判断蓝牙电话状态，处于播放/通话相关状态 7 或 8 时调用 Api_BtPhone::playPrevSig 切换到上一曲。
// 名称：keyClickLeft
// 地址：0xca260
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyClickLeft() */

void __thiscall DashTheme01::keyClickLeft(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x7ea;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "void DashTheme01::keyClickLeft()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7ea);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyClickLeft");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|keyClickLeft");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  iVar2 = Api_BtPhone::getBtPhoneState();
  if ((iVar2 == 7) || (iVar2 = Api_BtPhone::getBtPhoneState(), iVar2 == 8)) {
    iVar2 = *(int *)(this + 0x170);
    Api_BtPhone::playPrevSig(iVar2,*(undefined4 *)(iVar2 + 0x504),*(undefined4 *)(iVar2 + 0x508));
  }
  return;
}
