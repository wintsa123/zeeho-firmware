// 功能：音源 A2DP 连接控制 api_btphone_control_a2dp_connect：true 时清除禁止连接标记，false 时断开并拒绝 A2DP。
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
