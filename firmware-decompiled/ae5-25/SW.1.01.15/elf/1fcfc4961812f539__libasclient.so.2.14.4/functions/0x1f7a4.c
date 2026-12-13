// 功能：ClientAppSetting：启用 DpsStereoCtrl。
// 名称：enableDpsStereoCtrl
// 地址：0x1f7a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::enableDpsStereoCtrl() */

void __thiscall ClientAppSetting::enableDpsStereoCtrl(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x10,true);
  return;
}
