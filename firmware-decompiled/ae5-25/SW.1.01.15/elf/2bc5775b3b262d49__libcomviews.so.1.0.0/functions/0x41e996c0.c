// 功能：BaseControl 自定义事件分发：按事件类型与 SysEvent 索引驱动蓝牙可见、CarPlay 确认、配对超限、可用设备、CP 无线超时等提示框，并处理视图反转事件。
// 名称：customEvent
// 地址：0x41e996c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::customEvent(QEvent*) */

void __thiscall BaseControl::customEvent(BaseControl *this,QEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  BaseControlPrivate *this_00;
  RefCount *local_50;
  RefCount *local_4c;
  int local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0xa3;
  this_00 = *(BaseControlPrivate **)(this + 8);
  local_38 = "base/basecontrol.cpp";
  local_34 = "virtual void BaseControl::customEvent(QEvent*)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
  QDebug::operator<<(pQVar1,(uint)*(ushort *)(param_1 + 8));
  QDebug::~QDebug((QDebug *)local_48);
  if ((CBKType != *(ushort *)(param_1 + 8)) || (iVar2 = SysEvent::getEventIdx(), 0x24 < iVar2))
  goto switchD_41e9977a_caseD_1b;
  if (iVar2 < 0x1a) {
    if (iVar2 != 0xf) {
      if (iVar2 != 0x10) goto switchD_41e9977a_caseD_1b;
      SysEvent::getParameterData();
      QVariant::toString();
      showModuleDialog(this,(QDebug *)local_48,0);
      goto LAB_41e99884;
    }
    SysEvent::getParameterData();
    SysEvent::getPriData();
    if (local_48[0] != 0) {
      EventPrivateData::getEventName();
      local_4c = local_50;
      QtPrivate::RefCount::ref(local_50);
      uVar3 = QVariant::toInt((bool *)&local_40);
      showDeviceSelectDialog(this,(QString *)&local_4c,uVar3);
      QString::~QString((QString *)&local_4c);
      QString::~QString((QString *)&local_50);
    }
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)local_48);
    goto LAB_41e997c6;
  }
  switch(iVar2) {
  case 0x1a:
    SysEvent::getParameterData();
    QVariant::toString();
    showBluetoohVisibledialog(this,(QDebug *)local_48);
    break;
  default:
    goto switchD_41e9977a_caseD_1b;
  case 0x21:
    SysEvent::getParameterData();
    QVariant::toString();
    showcarplayconfirmdialogSlot(this,(QDebug *)local_48);
    break;
  case 0x22:
    showbtpairedmaxdialogSlot(this);
    goto switchD_41e9977a_caseD_1b;
  case 0x23:
    SysEvent::getParameterData();
    QVariant::toString();
    showavailabledialogSlot(this,(QDebug *)local_48);
    break;
  case 0x24:
    SysEvent::getParameterData();
    QVariant::toString();
    showCPWirelessTimeoutdialogSlot(this,(QDebug *)local_48);
  }
LAB_41e99884:
  QString::~QString((QString *)local_48);
LAB_41e997c6:
  QVariant::~QVariant((QVariant *)&local_40);
switchD_41e9977a_caseD_1b:
  if (BaseType == *(ushort *)(param_1 + 8)) {
    iVar2 = SysEvent::getEventIdx();
    if (iVar2 == 2) {
      bVar4 = true;
    }
    else {
      iVar2 = SysEvent::getEventIdx();
      if (iVar2 != 3) {
        return;
      }
      bVar4 = false;
    }
    BaseControlPrivate::showReverseView(this_00,bVar4);
  }
  return;
}
