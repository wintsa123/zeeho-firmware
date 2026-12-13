// 功能：析构 INotifierShell 对象。
// 名称：~INotifierShell
// 地址：0x21f46
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::INotifierShell::~INotifierShell() */

INotifierShell * __thiscall accessory::INotifierShell::~INotifierShell(INotifierShell *this)

{
  ~INotifierShell(this);
  operator_delete(this,0x10);
  return this;
}
