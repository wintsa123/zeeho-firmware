// 功能：功能未能确认；可见对 QString::QString、QVariant::QVariant 的调用。
// 名称：confirmCPDialogTimeSlot
// 地址：0x41e9a0c8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::confirmCPDialogTimeSlot() */

void __thiscall BaseControl::confirmCPDialogTimeSlot(BaseControl *this)

{
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [20];

  QString::QString(aQStack_34,"carplay");
  QVariant::QVariant(aQStack_28,true);
  local_30 = 0;
  uStack_2c = 0;
  sendUserEvent(this,aQStack_34,0x11,aQStack_28,1,(QSharedPointer<EventPrivateData> *)&local_30);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_30);
  QVariant::~QVariant(aQStack_28);
  QString::~QString(aQStack_34);
  dialogTimeSlot(this);
  return;
}
