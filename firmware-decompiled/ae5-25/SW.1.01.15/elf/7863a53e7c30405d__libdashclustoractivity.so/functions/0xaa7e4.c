// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(Api_BtPhone::*)(),void(Music::*)()>
// 地址：0xaa7e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(Api_BtPhone::*)(),void(Music::*)()>(void)

{
  connect<void(Api_BtPhone::*)(),void(Music::*)()>();
  return;
}
