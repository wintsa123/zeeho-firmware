// 功能：析构 IVolumeManagerNotifier 对象。
// 名称：~IVolumeManagerNotifier
// 地址：0x1e388
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e36a) */
/* WARNING: Removing unreachable block (ram,0x0001e362) */
/* WARNING: Removing unreachable block (ram,0x0001e374) */
/* volume::IVolumeManagerNotifier::~IVolumeManagerNotifier() */

IVolumeManagerNotifier * __thiscall
volume::IVolumeManagerNotifier::~IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
