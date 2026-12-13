// 功能：功能未能确认；可见对 __aeabi_uidivmod、__aeabi_idiv 的调用。
// 名称：api_getCalltime
// 地址：0x32614
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_getCalltime() */

void Api_BtPhone::api_getCalltime(void)

{
  undefined4 *puVar1;
  QString *in_r0;
  QDebug *pQVar2;
  int in_r1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar3;
  uint uVar4;
  QTime aQStack_48 [4];
  undefined4 *local_44;
  QString aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar3 = *(int *)(*(int *)(in_r1 + 0x4d0) + 0x48);
  if (*(int *)(iVar3 + 0xa0) == 0x104) {
    uVar4 = *(uint *)(iVar3 + 0xa4);
    __aeabi_uidivmod(uVar4,0xe10);
    __aeabi_uidivmod(extraout_r1,0x3c);
    iVar3 = __aeabi_idiv(extraout_r1,0x3c);
    QTime::QTime(aQStack_48,uVar4 / 0xe10,iVar3,extraout_r1_00,0);
    local_44 = &QArrayData::shared_null;
    QString::QString(aQStack_40,"hh:mm:ss");
    QTime::toString((QString *)&local_3c);
    puVar1 = local_3c;
    local_3c = local_44;
    local_44 = puVar1;
    QString::~QString((QString *)&local_3c);
    QString::~QString(aQStack_40);
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x3e6;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "QString Api_BtPhone::api_getCalltime()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_getCalltime");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3e6);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"timeStr ");
    QDebug::operator<<(pQVar2,(QString *)&local_44);
    QDebug::~QDebug((QDebug *)aQStack_40);
    puVar1 = local_44;
    local_44 = &QArrayData::shared_null;
    *(undefined4 **)in_r0 = puVar1;
    QString::~QString((QString *)&local_44);
  }
  else {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x3e9;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "QString Api_BtPhone::api_getCalltime()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_getCalltime");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3e9);
    QDebug::operator<<(pQVar2,"callEvent is not Progress...........");
    QDebug::~QDebug((QDebug *)aQStack_40);
    QString::QString(in_r0,"00:00:00");
  }
  return;
}
