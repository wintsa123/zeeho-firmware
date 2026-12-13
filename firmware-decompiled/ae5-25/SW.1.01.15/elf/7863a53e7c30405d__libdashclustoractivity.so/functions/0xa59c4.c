// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
// 地址：0xa59c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::
     connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
               (void)

{
  connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
            ();
  return;
}
