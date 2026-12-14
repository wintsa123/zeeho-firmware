// 功能：实现 bleGattMgr_server_send_response：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr_server_send_response、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_server_send_response
// 地址：0x47d48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_server_send_response(unsigned short, unsigned short, unsigned
   short, unsigned char*) */

undefined4
spbt::BpBlueTooth::bleGattMgr_server_send_response
          (ushort param_1,ushort param_2,ushort param_3,uchar *param_4)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_server_send_response",0x3a0,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
