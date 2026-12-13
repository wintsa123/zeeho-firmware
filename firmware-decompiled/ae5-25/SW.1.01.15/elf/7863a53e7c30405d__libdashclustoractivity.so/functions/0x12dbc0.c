// 功能：功能未能确认；可见对 QTime::currentTime、QTime::msecsTo 的调用。
// 名称：slot_Loading
// 地址：0x12dbc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_Loading() */

void __thiscall RideDataInfo::slot_Loading(RideDataInfo *this)

{
  undefined4 uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = QTime::currentTime();
  *(undefined4 *)(this + 0xd4) = uVar1;
  iVar2 = QTime::msecsTo((QTime *)(this + 0xd0));
  *(int *)(this + 200) = iVar2;
  if (14999 < iVar2) {
    if ((*(int *)(this + 0xc4) != 0) && (-1 < *(int *)(*(int *)(this + 0xc4) + 8))) {
      QTimer::stop();
      local_24 = 1;
      uStack_20 = 0x53e;
      local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_18 = "void RideDataInfo::slot_Loading()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_Loading");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x53e);
      QDebug::operator<<(pQVar3,"m_timerLoad->stop");
      QDebug::~QDebug(aQStack_28);
    }
    local_24 = 1;
    uStack_20 = 0x541;
    local_1c = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_18 = "void RideDataInfo::slot_Loading()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_Loading");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x541);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"pre_sta=");
    QDebug::operator<<(pQVar3,*(int *)(this + 0x90));
    QDebug::~QDebug(aQStack_28);
    *(undefined4 *)(this + 200) = 0;
    this[0xd8] = (RideDataInfo)0x0;
    setShowType(this);
    setFaultToast(this,10,1);
  }
  QWidget::update();
  return;
}
