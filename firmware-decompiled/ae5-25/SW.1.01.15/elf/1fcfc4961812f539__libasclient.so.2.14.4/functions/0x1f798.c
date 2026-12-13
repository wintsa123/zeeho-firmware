// 功能：ClientAppSetting：禁用 Dps。
// 名称：disableDps
// 地址：0x1f798
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::disableDps() */

void __thiscall ClientAppSetting::disableDps(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xe,true);
  return;
}
