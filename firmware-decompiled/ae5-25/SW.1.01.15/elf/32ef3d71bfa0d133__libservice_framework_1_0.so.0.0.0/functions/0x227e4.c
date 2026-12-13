// 功能：析构 BpNotifierShell 对象。
// 名称：~BpNotifierShell
// 地址：0x227e4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002278c) */
/* WARNING: Removing unreachable block (ram,0x0002277c) */
/* WARNING: Removing unreachable block (ram,0x00022782) */
/* WARNING: Removing unreachable block (ram,0x00022792) */
/* accessory::BpNotifierShell::~BpNotifierShell() */

BpNotifierShell * __thiscall accessory::BpNotifierShell::~BpNotifierShell(BpNotifierShell *this)

{
  *(undefined4 *)this = 0x38ad8;
  *(undefined4 *)(this + 0x18) = 0x38b40;
  *(undefined4 *)(this + 4) = 0x38af8;
  *(undefined4 *)(this + 8) = 0x38b10;
  android::BpInterface<accessory::INotifierShell>::~BpInterface
            ((BpInterface<accessory::INotifierShell> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return this;
}
