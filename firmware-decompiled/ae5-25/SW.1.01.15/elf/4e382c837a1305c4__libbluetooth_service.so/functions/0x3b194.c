// 功能：功能未能确认；可见对 __android_log_print、BlueToothCallBackHandle::getInstance 的调用。
// 名称：btSrv_enable
// 地址：0x3b194
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_enable() */

void spbt::BlueTooth::btSrv_enable(void)

{
  bool bVar1;
  BlueToothCallBackHandle *this;

  this = (BlueToothCallBackHandle *)
         __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_enable",0x2f7);
  bVar1 = (bool)BlueToothCallBackHandle::getInstance(this);
  BlueToothCallBackHandle::setIsBtOffToTurnON(bVar1);
  BTSrv_enable(0,0);
  return;
}
