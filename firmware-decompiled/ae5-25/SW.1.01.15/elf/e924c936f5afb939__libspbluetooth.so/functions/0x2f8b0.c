// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrv_GattWriteData
// 地址：0x2f8b0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattWriteData(int, unsigned short, int, int, unsigned char*, unsigned
   short) */

undefined4
spbt::SPBlueTooth::BTSrv_GattWriteData
          (int param_1,ushort param_2,int param_3,int param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattWriteData",0xb71,param_2,param_3);
  return 1;
}
