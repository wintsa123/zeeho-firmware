// 功能：实现 btRfcommMgr_sendData：设置、写入或发送数据；调用 spbt::BlueTooth::btRfcommMgr_sendData、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btRfcommMgr_sendData
// 地址：0x396c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_sendData(spbt::_BTAddr*, int, char*, unsigned short) */

undefined4
spbt::BlueTooth::btRfcommMgr_sendData(_BTAddr *param_1,int param_2,char *param_3,ushort param_4)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btRfcommMgr_sendData",0x6ff,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
