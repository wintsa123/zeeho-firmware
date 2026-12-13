// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setPinReply
// 地址：0x37fcc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setPinReply(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_setPinReply(BlueTooth *this,_BTAddr *param_1,char *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_setPinReply",0x36e,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
