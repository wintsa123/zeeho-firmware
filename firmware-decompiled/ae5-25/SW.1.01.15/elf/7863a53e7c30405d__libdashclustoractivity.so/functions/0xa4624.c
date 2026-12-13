// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
// 地址：0xa4624
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>(void)

{
  connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>();
  return;
}
