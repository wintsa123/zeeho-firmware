// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>
// 地址：0x2e648
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>(void)

{
  connect<void(MCUCOMModule::*)(int),void(DialogControl::*)(int)>();
  return;
}
