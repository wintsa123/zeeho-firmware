// 功能：析构 BpVolumeManagerNotifier 对象。
// 名称：~BpVolumeManagerNotifier
// 地址：0x1eafc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001eaa0) */
/* WARNING: Removing unreachable block (ram,0x0001ea8e) */
/* WARNING: Removing unreachable block (ram,0x0001ea86) */
/* WARNING: Removing unreachable block (ram,0x0001ea98) */
/* WARNING: Removing unreachable block (ram,0x0001ea7a) */
/* volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier() */

BpVolumeManagerNotifier * __thiscall
volume::BpVolumeManagerNotifier::~BpVolumeManagerNotifier(BpVolumeManagerNotifier *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<volume::IVolumeManagerNotifier>::~BpInterface
            ((BpInterface<volume::IVolumeManagerNotifier> *)this);
  return this;
}
