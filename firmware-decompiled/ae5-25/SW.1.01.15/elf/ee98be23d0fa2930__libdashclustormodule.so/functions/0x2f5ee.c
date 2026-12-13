// 功能：功能未能确认；可见对 BlueToothModule::btClearIMDenyConnection、BlueToothModule::btSetDisconnectAndDenyA2dp 的调用。
// 名称：api_btphone_control_a2dp_connect
// 地址：0x2f5ee
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_control_a2dp_connect(bool) */

void __thiscall Api_BtPhone::api_btphone_control_a2dp_connect(Api_BtPhone *this,bool param_1)

{
  if (param_1) {
    BlueToothModule::btClearIMDenyConnection();
    return;
  }
  BlueToothModule::btSetDisconnectAndDenyA2dp();
  return;
}
