// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1e594
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e578) */
/* WARNING: Removing unreachable block (ram,0x0001e566) */
/* WARNING: Removing unreachable block (ram,0x0001e55e) */
/* WARNING: Removing unreachable block (ram,0x0001e570) */
/* WARNING: Removing unreachable block (ram,0x0001e580) */
/* android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface() */

BnInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::~BnInterface
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  volume::IVolumeManagerNotifier::~IVolumeManagerNotifier((IVolumeManagerNotifier *)this);
  return this;
}
