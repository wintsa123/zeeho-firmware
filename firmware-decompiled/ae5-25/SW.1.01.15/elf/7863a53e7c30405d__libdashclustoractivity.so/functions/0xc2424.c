// 功能：DashTheme01::clickLongEnter：仅当页面状态 this+0x748 为 10 时处理长按确认键；蓝牙电话状态为 7 时调用 Api_BtPhone::playPauseSig 暂停播放，状态为 8 时调用 Api_BtPhone::playStartSig 开始播放，均返回 1；其它状态返回 0。
// 名称：clickLongEnter
// 地址：0xc2424
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickLongEnter() */

undefined4 __thiscall DashTheme01::clickLongEnter(DashTheme01 *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)(this + 0x748) == 10) {
    iVar1 = Api_BtPhone::getBtPhoneState();
    if (iVar1 == 7) {
      local_34 = 1;
      local_30 = 0x26f;
      local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_28 = "virtual bool DashTheme01::clickLongEnter()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x26f);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickLongEnter");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|clickLongEnter pause");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_38);
      QString::~QString(aQStack_3c);
      QDateTime::~QDateTime(aQStack_40);
      QDebug::~QDebug(aQStack_44);
      iVar1 = *(int *)(this + 0x170);
      Api_BtPhone::playPauseSig(iVar1,*(undefined4 *)(iVar1 + 0x504),*(undefined4 *)(iVar1 + 0x508))
      ;
    }
    else {
      iVar1 = Api_BtPhone::getBtPhoneState();
      if (iVar1 != 8) {
        return 1;
      }
      local_30 = 0x272;
      local_34 = 1;
      local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_28 = "virtual bool DashTheme01::clickLongEnter()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x272);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickLongEnter");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|clickLongEnter start");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_38);
      QString::~QString(aQStack_3c);
      QDateTime::~QDateTime(aQStack_40);
      QDebug::~QDebug(aQStack_44);
      iVar1 = *(int *)(this + 0x170);
      Api_BtPhone::playStartSig(iVar1,*(undefined4 *)(iVar1 + 0x504),*(undefined4 *)(iVar1 + 0x508))
      ;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
