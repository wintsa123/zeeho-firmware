// 功能：析构 VolumeManagerNotifierWapper 对象。
// 名称：~VolumeManagerNotifierWapper
// 地址：0x1f0d8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f060) */
/* WARNING: Removing unreachable block (ram,0x0001f066) */
/* WARNING: Removing unreachable block (ram,0x0001f070) */
/* volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper() */

VolumeManagerNotifierWapper * __thiscall
volume::VolumeManagerNotifierWapper::~VolumeManagerNotifierWapper(VolumeManagerNotifierWapper *this)

{
  *(undefined4 *)this = 0x33d3c;
  *(undefined4 *)this = 0x33d3c;
  *(undefined4 *)(this + 0x20) = 0x33d6c;
  android::sp<volume::IVolumeManagerNotifier>::~sp
            ((sp<volume::IVolumeManagerNotifier> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033cbc;
  *(undefined **)(this + 0x20) = &DAT_00033cec;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
