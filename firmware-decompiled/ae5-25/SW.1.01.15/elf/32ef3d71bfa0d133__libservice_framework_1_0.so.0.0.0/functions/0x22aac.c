// 功能：析构 IServiceShell 对象。
// 名称：~IServiceShell
// 地址：0x22aac
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022992) */
/* WARNING: Removing unreachable block (ram,0x00022998) */
/* accessory::IServiceShell::~IServiceShell() */

IServiceShell * __thiscall accessory::IServiceShell::~IServiceShell(IServiceShell *this)

{
  *(undefined4 *)this = 0x39414;
  *(undefined4 *)(this + 4) = 0x39440;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
