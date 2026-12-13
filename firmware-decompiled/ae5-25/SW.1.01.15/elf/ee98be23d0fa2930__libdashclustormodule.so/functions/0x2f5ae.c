// 功能：蓝牙电话接口 api_btPhone_isscan 调用 BlueToothModule::btIsDiscovering。
// 名称：api_btPhone_isscan
// 地址：0x2f5ae
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btPhone_isscan() */

void __thiscall Api_BtPhone::api_btPhone_isscan(Api_BtPhone *this)

{
  if (*(int *)(this + 0x4d0) == 0) {
    return;
  }
  BlueToothModule::btIsDiscovering();
  return;
}
