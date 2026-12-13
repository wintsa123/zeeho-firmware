// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1cd38
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001cd1c) */
/* WARNING: Removing unreachable block (ram,0x0001cd0a) */
/* WARNING: Removing unreachable block (ram,0x0001cd02) */
/* WARNING: Removing unreachable block (ram,0x0001cd14) */
/* WARNING: Removing unreachable block (ram,0x0001cd24) */
/* android::BpInterface<volume::IVolumeManager>::~BpInterface() */

BpInterface<volume::IVolumeManager> * __thiscall
android::BpInterface<volume::IVolumeManager>::~BpInterface
          (BpInterface<volume::IVolumeManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  volume::IVolumeManager::~IVolumeManager((IVolumeManager *)this);
  return this;
}
