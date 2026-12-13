// 功能：InfoModuleImpl：设置 SysState。
// 名称：setSysState
// 地址：0x420997ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::setSysState(QString, QVariant) */

undefined4 __thiscall
InfoModuleImpl::setSysState(InfoModuleImpl *this,QString *param_2,QVariant *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  QVariant *pQVar4;
  QDebug aQStack_50 [4];
  int local_4c;
  QVariant aQStack_48 [16];
  int local_38 [2];
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar1 = QMapData<QString,QVariant>::findNode
                    (*(QMapData<QString,QVariant> **)(this + 0x14),param_2);
  if (iVar1 == 0) {
    QMap<QString,QVariant>::insert((QMap<QString,QVariant> *)(this + 0x14),param_2,param_3);
    local_38[0] = 1;
    local_38[1] = 0xae;
    local_30 = "infomoduleimpl.cpp";
    local_2c = "int InfoModuleImpl::setSysState(QString, QVariant)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSysState");
    piVar3 = (int *)QDebug::operator<<(pQVar2,"set new data:");
    local_4c = *piVar3;
    *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
    operator<<(aQStack_48,(QDebug *)&local_4c,param_3);
    QDebug::~QDebug((QDebug *)aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_50);
  }
  else {
    local_30 = (char *)0x80000000;
    local_38[0] = 0;
    iVar1 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(this + 0x14),param_2);
    if (iVar1 == 0) {
      pQVar4 = (QVariant *)local_38;
    }
    else {
      pQVar4 = (QVariant *)(iVar1 + 0x10);
    }
    QVariant::QVariant(aQStack_48,pQVar4);
    QVariant::~QVariant((QVariant *)local_38);
    iVar1 = QVariant::cmp(aQStack_48);
    if (iVar1 != 0) {
      QVariant::~QVariant(aQStack_48);
      return 1;
    }
    QMap<QString,QVariant>::detach((QMap<QString,QVariant> *)(this + 0x14));
    iVar1 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(this + 0x14),param_2);
    if (iVar1 == 0) {
      local_30 = (char *)0x80000000;
      local_38[0] = iVar1;
      iVar1 = QMap<QString,QVariant>::insert
                        ((QMap<QString,QVariant> *)(this + 0x14),param_2,(QVariant *)local_38);
      QVariant::~QVariant((QVariant *)local_38);
    }
    QVariant::operator=((QVariant *)(iVar1 + 0x10),param_3);
    QVariant::~QVariant(aQStack_48);
  }
  return 0;
}
