// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getVersion
// 地址：0x381fc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getVersion(unsigned char*, int) */

undefined4 __thiscall spbt::BlueTooth::btSrv_getVersion(BlueTooth *this,uchar *param_1,int param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_getVersion",0x45b,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
