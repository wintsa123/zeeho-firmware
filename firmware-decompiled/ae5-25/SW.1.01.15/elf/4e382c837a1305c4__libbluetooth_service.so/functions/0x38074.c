// 功能：实现 btSrv_setPairingConfirmation：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv_setPairingConfirmation、__android_log_print，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_setPairingConfirmation
// 地址：0x38074
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setPairingConfirmation(spbt::_BTAddr*, bool) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_setPairingConfirmation(BlueTooth *this,_BTAddr *param_1,bool param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_setPairingConfirmation",0x377,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
