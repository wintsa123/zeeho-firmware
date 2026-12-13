// 功能：构造 IServiceShell 对象。
// 名称：IServiceShell
// 地址：0x22958
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::IServiceShell::IServiceShell() */

IServiceShell * __thiscall accessory::IServiceShell::IServiceShell(IServiceShell *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x39414;
  *(undefined4 *)(this + 4) = 0x39440;
  return this;
}
