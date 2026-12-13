// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_addDescripService
// 地址：0x3992c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_addDescripService(unsigned int, unsigned char*, int, unsigned char,
   unsigned char*, unsigned short) */

undefined4
spbt::BlueTooth::bleGattMgr_addDescripService
          (uint param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_addDescripService",0x73e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
