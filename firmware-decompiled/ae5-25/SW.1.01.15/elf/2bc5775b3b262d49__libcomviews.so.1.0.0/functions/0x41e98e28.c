// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：ShowCallRequestInfo_DialogInVisibleSlot
// 地址：0x41e98e28
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::ShowCallRequestInfo_DialogInVisibleSlot() */

void __thiscall BaseControl::ShowCallRequestInfo_DialogInVisibleSlot(BaseControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x24c;
  local_1c = "base/basecontrol.cpp";
  local_18 = "void BaseControl::ShowCallRequestInfo_DialogInVisibleSlot()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ShowCallRequestInfo_DialogInVisibleSlot");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x24c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  dialogTimeSlot(this);
  return;
}
