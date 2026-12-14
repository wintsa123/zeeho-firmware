// 功能：实现 btRfcommMgr_sendData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btRfcommMgr_sendData、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：btRfcommMgr_sendData
// 地址：0x48138
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_sendData(spbt::_BTAddr*, int, char*, unsigned short) */

undefined4
spbt::BpBlueTooth::btRfcommMgr_sendData(_BTAddr *param_1,int param_2,char *param_3,ushort param_4)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_sendData",0x369,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
