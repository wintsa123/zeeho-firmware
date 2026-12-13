// 功能：功能未能确认；可见对 QString::QString、sendUserEvent 的调用。
// 名称：refreshAudioStreamType
// 地址：0x41e9a060
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::refreshAudioStreamType() */

void __thiscall BaseControl::refreshAudioStreamType(BaseControl *this)

{
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28 [2];
  undefined4 local_20;

  QString::QString(aQStack_34,"setupmodule");
  local_20 = 0x80000000;
  local_28[0] = 0;
  local_30 = 0;
  uStack_2c = 0;
  sendUserEvent(this,aQStack_34,0x19,(QVariant *)local_28,1,
                (QSharedPointer<EventPrivateData> *)&local_30);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_30);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_34);
  return;
}
