// 功能：析构 VolumeManagerNotifierProxy 对象。
// 名称：~VolumeManagerNotifierProxy
// 地址：0x1edac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ed3c) */
/* WARNING: Removing unreachable block (ram,0x0001ed42) */
/* WARNING: Removing unreachable block (ram,0x0001ed4c) */
/* volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy() */

VolumeManagerNotifierProxy * __thiscall
volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  *(undefined4 *)this = 0x33c5c;
  *(undefined4 *)this = 0x33c5c;
  *(undefined4 *)(this + 0x30) = 0x33c98;
  android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033bdc;
  *(undefined **)(this + 0x30) = &DAT_00033c0c;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
