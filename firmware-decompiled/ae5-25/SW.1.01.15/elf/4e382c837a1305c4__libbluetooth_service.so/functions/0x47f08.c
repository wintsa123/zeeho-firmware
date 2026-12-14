// 功能：实现 bleGattMgr_addCharacService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr_addCharacService、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_addCharacService
// 地址：0x47f08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_addCharacService(unsigned int, unsigned char*, int, unsigned char,
   unsigned char*, unsigned short) */

undefined4
spbt::BpBlueTooth::bleGattMgr_addCharacService
          (uint param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_addCharacService",0x376,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
