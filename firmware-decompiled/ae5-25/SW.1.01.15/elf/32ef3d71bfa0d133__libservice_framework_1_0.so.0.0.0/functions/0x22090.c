// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x22090
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00022072) */
/* WARNING: Removing unreachable block (ram,0x00022062) */
/* WARNING: Removing unreachable block (ram,0x00022050) */
/* WARNING: Removing unreachable block (ram,0x00022058) */
/* WARNING: Removing unreachable block (ram,0x0002206a) */
/* WARNING: Removing unreachable block (ram,0x0002207a) */
/* android::BnInterface<accessory::INotifierShell>::~BnInterface() */

BnInterface<accessory::INotifierShell> * __thiscall
android::BnInterface<accessory::INotifierShell>::~BnInterface
          (BnInterface<accessory::INotifierShell> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  *(int *)(this + 8) = in_r1[0xe];
  android::BBinder::~BBinder((BBinder *)(this + 8));
  accessory::INotifierShell::~INotifierShell((INotifierShell *)this);
  return this;
}
