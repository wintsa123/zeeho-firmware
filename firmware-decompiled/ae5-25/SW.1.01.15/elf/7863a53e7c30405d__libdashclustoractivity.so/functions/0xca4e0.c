// 功能：DashTheme01::keyClickBack：返回键处理；读取 ConfigWord 配置，若配置位 0x2 为 0 且充电控件激活（this+0x6e0 链上 +0x28==0、+0x20==1）则仅输出 clickBack powerDown and chargeWidget 日志；否则在音乐页(状态6)且蓝牙状态为3时调用 Api_BtPhone::getAndSetBtPhoneFlag 并刷新工具栏，最后输出 keyClickBack end 日志。
// 名称：keyClickBack
// 地址：0xca4e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyClickBack() */

void __thiscall DashTheme01::keyClickBack(DashTheme01 *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  int local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pQVar2 = aQStack_48;
  iVar1 = ConfigWord::GetInstance();
  if ((((*(byte *)(iVar1 + 0x19) & 2) == 0) && (*(int *)(*(int *)(this + 0x6e0) + 0x28) == 0)) &&
     (local_34 = *(int *)(*(int *)(this + 0x6e0) + 0x20), local_34 == 1)) {
    local_30 = 0x7ff;
    local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_28 = "void DashTheme01::keyClickBack()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_38);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x7ff);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"keyClickBack");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|clickBack powerDown and chargeWidget");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
    QDateTime::~QDateTime(aQStack_40);
    pQVar2 = aQStack_44;
  }
  else {
    if ((*(int *)(this + 0x748) == 6) && (iVar1 = Api_BtPhone::getBtPhoneState(), iVar1 == 3)) {
      Api_BtPhone::getAndSetBtPhoneFlag(*(int *)(this + 0x170));
      updateToolbarDisplay(this);
    }
    local_34 = 1;
    local_30 = 0x80a;
    local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_28 = "void DashTheme01::keyClickBack()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_40,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_3c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_3c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x80a);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"keyClickBack");
    QString::QString(aQStack_38,"===|keyClickBack end");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_38);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_38);
    QString::~QString(aQStack_3c);
    QString::~QString((QString *)aQStack_40);
    QDateTime::~QDateTime((QDateTime *)aQStack_44);
  }
  QDebug::~QDebug(pQVar2);
  return;
}
