// 功能：发出 MCUCOMModule 的 mcucom_signal_Requ_QRCode 信号。
// 名称：mcucom_signal_Requ_QRCode
// 地址：0x63704
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_Requ_QRCode() */

void __thiscall MCUCOMModule::mcucom_signal_Requ_QRCode(MCUCOMModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x129,(void **)0x0);
  return;
}
