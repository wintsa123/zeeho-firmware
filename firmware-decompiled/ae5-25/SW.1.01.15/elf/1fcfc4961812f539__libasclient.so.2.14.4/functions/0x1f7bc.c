// 功能：ClientAppSetting：启用 ByPassMode。
// 名称：enableByPassMode
// 地址：0x1f7bc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::enableByPassMode() */

void __thiscall ClientAppSetting::enableByPassMode(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x1d,true);
  return;
}
