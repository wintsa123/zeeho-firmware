// 功能：析构 BpVolumeManager 对象。
// 名称：~BpVolumeManager
// 地址：0x1e0bc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001e060) */
/* WARNING: Removing unreachable block (ram,0x0001e04e) */
/* WARNING: Removing unreachable block (ram,0x0001e046) */
/* WARNING: Removing unreachable block (ram,0x0001e058) */
/* WARNING: Removing unreachable block (ram,0x0001e03a) */
/* volume::BpVolumeManager::~BpVolumeManager() */

BpVolumeManager * __thiscall volume::BpVolumeManager::~BpVolumeManager(BpVolumeManager *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<volume::IVolumeManager>::~BpInterface
            ((BpInterface<volume::IVolumeManager> *)this);
  return this;
}
