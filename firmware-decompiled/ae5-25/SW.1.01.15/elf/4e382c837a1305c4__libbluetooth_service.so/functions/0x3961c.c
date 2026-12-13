// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_getLocalProtocolVersion
// 地址：0x3961c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_getLocalProtocolVersion(unsigned char*, int) */

undefined4 __thiscall
spbt::BlueTooth::btRfcommMgr_getLocalProtocolVersion(BlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btRfcommMgr_getLocalProtocolVersion",0x6f6,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
