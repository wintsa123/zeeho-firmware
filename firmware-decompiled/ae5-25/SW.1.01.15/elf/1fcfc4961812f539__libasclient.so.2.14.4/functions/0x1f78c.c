// 功能：ClientAppSetting：启用 Dps。
// 名称：enableDps
// 地址：0x1f78c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::enableDps() */

void __thiscall ClientAppSetting::enableDps(ClientAppSetting *this)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xd,true);
  return;
}
