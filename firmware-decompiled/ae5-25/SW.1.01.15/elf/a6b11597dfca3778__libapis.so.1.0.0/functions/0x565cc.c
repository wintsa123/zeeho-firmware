// 功能：析构 WifiStaListener 对象。
// 名称：~WifiStaListener
// 地址：0x565cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiStaListener::~WifiStaListener() */

WifiStaListener * __thiscall WifiStaListener::~WifiStaListener(WifiStaListener *this)

{
  operator_delete(this);
  return this;
}
