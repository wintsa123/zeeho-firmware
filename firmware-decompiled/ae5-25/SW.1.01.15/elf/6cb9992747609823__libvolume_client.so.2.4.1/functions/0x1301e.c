// 功能：析构 wp 对象。
// 名称：~wp
// 地址：0x1301e
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::wp<volume::VolumeManagerNotifierItf>::~wp() */

wp<volume::VolumeManagerNotifierItf> * __thiscall
android::wp<volume::VolumeManagerNotifierItf>::~wp(wp<volume::VolumeManagerNotifierItf> *this)

{
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  return this;
}
