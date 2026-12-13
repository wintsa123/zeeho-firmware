// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1e404
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e3e8) */
/* WARNING: Removing unreachable block (ram,0x0001e3d6) */
/* WARNING: Removing unreachable block (ram,0x0001e3ce) */
/* WARNING: Removing unreachable block (ram,0x0001e3e0) */
/* WARNING: Removing unreachable block (ram,0x0001e3f0) */
/* android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface() */

BpInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  volume::IVolumeManagerNotifier::~IVolumeManagerNotifier((IVolumeManagerNotifier *)this);
  return this;
}
