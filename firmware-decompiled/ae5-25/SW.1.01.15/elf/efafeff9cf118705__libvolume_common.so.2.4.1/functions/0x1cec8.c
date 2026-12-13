// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1cec8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ceac) */
/* WARNING: Removing unreachable block (ram,0x0001ce9a) */
/* WARNING: Removing unreachable block (ram,0x0001ce92) */
/* WARNING: Removing unreachable block (ram,0x0001cea4) */
/* WARNING: Removing unreachable block (ram,0x0001ceb4) */
/* android::BnInterface<volume::IVolumeManager>::~BnInterface() */

BnInterface<volume::IVolumeManager> * __thiscall
android::BnInterface<volume::IVolumeManager>::~BnInterface
          (BnInterface<volume::IVolumeManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  volume::IVolumeManager::~IVolumeManager((IVolumeManager *)this);
  return this;
}
