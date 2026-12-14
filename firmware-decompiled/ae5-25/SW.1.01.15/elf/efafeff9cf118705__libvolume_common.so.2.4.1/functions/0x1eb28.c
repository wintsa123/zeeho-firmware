// 功能：实现 do_copy：复制、移动或整理数据；调用 android::RefBase::weakref_type::incWeak，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_copy
// 地址：0x1eb28
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::wp<volume::VolumeManagerNotifierItf> >::do_copy(void*, void
   const*, unsigned int) const */

SortedVector<android::wp<volume::VolumeManagerNotifierItf>> * __thiscall
android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::do_copy
          (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *this,void *param_1,
          void *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  while( true ) {
    bVar2 = param_3 == 0;
    param_3 = param_3 - 1;
    if (bVar2) break;
    iVar1 = *(int *)param_2;
    this = *(SortedVector<android::wp<volume::VolumeManagerNotifierItf>> **)((int)param_2 + 4);
    *(int *)param_1 = iVar1;
    *(SortedVector<android::wp<volume::VolumeManagerNotifierItf>> **)((int)param_1 + 4) = this;
    if (iVar1 != 0) {
      this = (SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *)
             android::RefBase::weakref_type::incWeak(this);
    }
    param_1 = (void *)((int)param_1 + 8);
    param_2 = (int *)((int)param_2 + 8);
  }
  return this;
}
