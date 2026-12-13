// 功能：发出 Api_BtPhone 的 m_signal_btphone_touch_BtPairingReq 信号。
// 名称：m_signal_btphone_touch_BtPairingReq
// 地址：0x3fb18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btphone_touch_BtPairingReq(bool) */

void Api_BtPhone::m_signal_btphone_touch_BtPairingReq(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x16,&local_10);
  return;
}
