// 功能：析构 IServiceShell 对象。
// 名称：~IServiceShell
// 地址：0x22ac6
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::IServiceShell::~IServiceShell() */

IServiceShell * __thiscall accessory::IServiceShell::~IServiceShell(IServiceShell *this)

{
  ~IServiceShell(this);
  operator_delete(this,0xc);
  return this;
}
