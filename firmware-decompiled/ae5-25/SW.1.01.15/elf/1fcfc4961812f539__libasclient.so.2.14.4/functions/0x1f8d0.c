// 功能：ClientAppSetting：设置 DuplexOfAEC。
// 名称：setDuplexOfAEC
// 地址：0x1f8d0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::setDuplexOfAEC(int) */

void __thiscall ClientAppSetting::setDuplexOfAEC(ClientAppSetting *this,int param_1)

{
  RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x28,param_1,false);
  return;
}
