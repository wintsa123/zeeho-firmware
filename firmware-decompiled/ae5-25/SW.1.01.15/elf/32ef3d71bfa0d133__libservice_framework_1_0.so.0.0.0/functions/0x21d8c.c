// 功能：构造 INotifierShell 对象。
// 名称：INotifierShell
// 地址：0x21d8c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::INotifierShell::INotifierShell() */

INotifierShell * __thiscall accessory::INotifierShell::INotifierShell(INotifierShell *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x389a8;
  *(undefined4 *)(this + 8) = 0x389f0;
  *(undefined4 *)(this + 4) = 0x389c8;
  return this;
}
