// 功能：析构 VolumeManagerNotifierWapper 对象。
// 名称：~VolumeManagerNotifierWapper
// 地址：0x1f0d0
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f0b8) */
/* WARNING: Removing unreachable block (ram,0x0001f0a6) */
/* WARNING: Removing unreachable block (ram,0x0001f0ae) */
/* WARNING: Removing unreachable block (ram,0x0001f08c) */
/* volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper() */

VolumeManagerNotifierWapper * __thiscall
volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper(VolumeManagerNotifierWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::sp<volume::IVolumeManagerNotifier>::~sp
            ((sp<volume::IVolumeManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
