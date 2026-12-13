// 功能：析构 SortedVector 对象。
// 名称：~SortedVector
// 地址：0x1eb98
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<volume::VolumeManagerNotifierItf> >::~SortedVector() */

SortedVector<android::wp<volume::VolumeManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::~SortedVector
          (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *this)

{
  ~SortedVector(this);
  operator_delete(this,0x14);
  return this;
}
