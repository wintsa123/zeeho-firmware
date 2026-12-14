// 功能：DashTheme01::keyDoubleClickBack：双击返回键挂断电话；打印日志后清空 this+0x7a8，若蓝牙电话状态为 3、4 或 5 则调用 Api_BtPhone::api_btphone_RejectCall 拒接/挂断。
// 名称：keyDoubleClickBack
// 地址：0xca708
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyDoubleClickBack() */

void __thiscall DashTheme01::keyDoubleClickBack(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  _BTAddr *p_Var3;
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
  uStack_30 = 0x826;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "void DashTheme01::keyDoubleClickBack()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x826);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"keyDoubleClickBack");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|keyDoubleClickBack: calling doubleclick hangup")
  ;
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  *(undefined4 *)(this + 0x7a8) = 0;
  iVar2 = Api_BtPhone::getBtPhoneState();
  p_Var3 = *(_BTAddr **)(this + 0x170);
  if (iVar2 != 3) {
    iVar2 = Api_BtPhone::getBtPhoneState();
    p_Var3 = *(_BTAddr **)(this + 0x170);
    if (iVar2 != 5) {
      iVar2 = Api_BtPhone::getBtPhoneState();
      if (iVar2 != 4) {
        return;
      }
      p_Var3 = *(_BTAddr **)(this + 0x170);
    }
  }
  Api_BtPhone::api_btphone_RejectCall(p_Var3);
  return;
}
