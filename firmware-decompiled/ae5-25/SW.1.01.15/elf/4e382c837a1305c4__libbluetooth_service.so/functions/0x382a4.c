// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getLocalOobData
// 地址：0x382a4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getLocalOobData(unsigned char*, unsigned char*, unsigned char*, unsigned
   char*) */

undefined4
spbt::BlueTooth::btSrv_getLocalOobData(uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_getLocalOobData",0x464,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
