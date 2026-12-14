// 功能：实现 btSrv_setDenyConnection：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv_setDenyConnection、__android_log_print，使用字符串 "SPBlueTooth"，返回处理结果。
// 名称：btSrv_setDenyConnection
// 地址：0x2eca0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setDenyConnection(spbt::_BTAddr*, unsigned int, bool) */

undefined4 spbt::BpBlueTooth::btSrv_setDenyConnection(_BTAddr *param_1,uint param_2,bool param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setDenyConnection",0x1e7,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
