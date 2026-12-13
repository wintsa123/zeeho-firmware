// 功能：发出 WifiControl 的 wifiApAttrChanged 信号。
// 名称：wifiApAttrChanged
// 地址：0x5af14
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::wifiApAttrChanged() */

void __thiscall WifiControl::wifiApAttrChanged(WifiControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
