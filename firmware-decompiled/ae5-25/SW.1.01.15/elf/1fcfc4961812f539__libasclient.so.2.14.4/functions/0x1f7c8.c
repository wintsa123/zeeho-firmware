// 功能：ClientAppSetting：禁用 ByPassMode。
// 名称：disableByPassMode
// 地址：0x1f7c8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::disableByPassMode() */

void __thiscall ClientAppSetting::disableByPassMode(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1e,true);
  return;
}
