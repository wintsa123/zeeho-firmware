// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_get_tireInfo、MCUCOMModule::mcucom_get_tire_fault_popup 的调用。
// 名称：bleDeviceIsLearn
// 地址：0x77498
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::bleDeviceIsLearn(bool, bool) */

void __thiscall BaseWidget::bleDeviceIsLearn(BaseWidget *this,bool param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  QDebug *pQVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 in_stack_ffffff5c;
  undefined2 uVar9;
  uint local_9c;
  QDebug aQStack_80 [4];
  QDateTime aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  uint local_64 [2];
  char *local_5c;
  char *local_58;
  char *local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_30;
  int local_2c;

  uVar9 = (undefined2)((uint)in_stack_ffffff5c >> 0x10);
  uVar3 = (uint)param_2;
  local_9c = (uint)param_1;
  MCUCOMModule::mcucom_get_tireInfo();
  uVar1 = MCUCOMModule::mcucom_get_tire_fault_popup();
  iVar2 = ConfigWord::GetInstance();
  if (*(byte *)(iVar2 + 0xc) >> 6 == 2) {
    if (local_9c == 0) {
      if (uVar3 == 0) {
LAB_000774ec:
        iVar2 = getPropertyTireisLearn(this,true);
        if (iVar2 != 0) goto LAB_000774f8;
        if (uVar3 == 0) goto LAB_000775b4;
      }
      else {
LAB_000774d4:
        iVar2 = getPropertyTireisLearn(this,false);
        if (iVar2 == 0) {
          setPropertyTireisLearn(this,false,true);
        }
        if (local_9c == 0) goto LAB_000774ec;
      }
    }
    else {
      iVar2 = getPropertyTireisLearn(this,true);
      if (iVar2 == 0) {
        setPropertyTireisLearn(this,true,true);
      }
      if (uVar3 != 0) goto LAB_000774d4;
LAB_000775b4:
      iVar2 = getPropertyTireisLearn(this,false);
      if (iVar2 != 0) {
LAB_000774f8:
        uVar9 = 0;
        QObject::connect((Connection *)local_64,this + 0x174,"2timeout()",this,
                         "1slot_delayCheckisLearn()",0x80);
        QMetaObject::Connection::~Connection((Connection *)local_64);
        QTimer::start((int)(this + 0x174));
      }
    }
    local_9c = getPropertyTireisLearn(this,true);
    uVar3 = getPropertyTireisLearn(this,false);
  }
  if (local_9c == 0) {
    piVar4 = *(int **)(this + 0x44);
    uVar6 = 1;
    pcVar7 = *(code **)(*piVar4 + 0x160);
  }
  else {
    iVar2 = ConfigWord::GetInstance();
    if (*(byte *)(iVar2 + 0xc) >> 6 == 1) {
      iVar2 = *(int *)(this + 0x80);
      uVar8 = *(uint *)(iVar2 + 0x24);
      local_50 = *(int *)(iVar2 + 0x1c);
      local_30 = *(int *)(iVar2 + 0x20);
      iStack_4c = *(int *)(iVar2 + 0x18);
LAB_000775e2:
      FW_getBleTireFront(this,iStack_4c,local_50,local_30,uVar8);
    }
    else {
      iVar2 = ConfigWord::GetInstance();
      if (*(byte *)(iVar2 + 0xc) >> 6 == 2) {
        uVar8 = (uVar1 & 0xf) >> 3;
        goto LAB_000775e2;
      }
    }
    piVar4 = *(int **)(this + 0x44);
    uVar6 = 0;
    pcVar7 = *(code **)(*piVar4 + 0x160);
  }
  (*pcVar7)(piVar4,uVar6);
  if (uVar3 == 0) {
    piVar4 = *(int **)(this + 0x44);
    uVar6 = 1;
    pcVar7 = *(code **)(*piVar4 + 0x164);
    goto LAB_0007755c;
  }
  iVar2 = ConfigWord::GetInstance();
  if (*(byte *)(iVar2 + 0xc) >> 6 == 1) {
    iVar2 = *(int *)(this + 0x80);
    uVar1 = *(uint *)(iVar2 + 0x38);
    local_48 = *(int *)(iVar2 + 0x30);
    local_2c = *(int *)(iVar2 + 0x34);
    iStack_44 = *(int *)(iVar2 + 0x2c);
LAB_00077628:
    RW_getBleTireRear(this,iStack_44,local_48,local_2c,uVar1);
  }
  else {
    iVar2 = ConfigWord::GetInstance();
    if (*(byte *)(iVar2 + 0xc) >> 6 == 2) {
      uVar1 = ((uVar1 & 0xffff) >> 8 & 0xf) >> 3;
      goto LAB_00077628;
    }
  }
  piVar4 = *(int **)(this + 0x44);
  uVar6 = 0;
  pcVar7 = *(code **)(*piVar4 + 0x164);
LAB_0007755c:
  (*pcVar7)(piVar4,uVar6);
  iVar2 = ConfigWord::GetInstance();
  local_64[0] = (uint)(*(byte *)(iVar2 + 0xc) >> 6);
  if (local_64[0] == 1) {
    local_64[1] = 0x80e;
    local_5c = "../../../baseview/basewidget.cpp";
    local_58 = "void BaseWidget::bleDeviceIsLearn(bool, bool)";
    local_54 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_80,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_78,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_74);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_74);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x80e);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"bleDeviceIsLearn");
    QString::QString(aQStack_70,"===|bleDeviceIsLearn: %1, %2");
    QString::arg(aQStack_6c,aQStack_70,local_9c,0,10,CONCAT22(uVar9,0x20));
    QString::arg(aQStack_68,aQStack_6c,uVar3,0,10,0x20);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_68);
    QDebug::operator<<(pQVar5,endl);
    QString::~QString(aQStack_68);
    QString::~QString(aQStack_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QString::~QString(aQStack_78);
    QDateTime::~QDateTime(aQStack_7c);
    QDebug::~QDebug(aQStack_80);
    sig_sendDeviceIdLearn(SUB41(this,0),SUB41(local_9c,0));
  }
  return;
}
