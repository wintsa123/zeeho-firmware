// 功能：ClientAppSetting：禁用 DpsStereoCtrl。
// 名称：disableDpsStereoCtrl
// 地址：0x1f7b0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::disableDpsStereoCtrl() */

void __thiscall ClientAppSetting::disableDpsStereoCtrl(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x11,true);
  return;
}
