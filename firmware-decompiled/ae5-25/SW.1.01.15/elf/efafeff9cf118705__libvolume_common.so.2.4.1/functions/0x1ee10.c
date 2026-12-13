// 功能：析构 VolumeManagerNotifierProxy 对象。
// 名称：~VolumeManagerNotifierProxy
// 地址：0x1ee10
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ed94) */
/* WARNING: Removing unreachable block (ram,0x0001ed82) */
/* WARNING: Removing unreachable block (ram,0x0001ed8a) */
/* WARNING: Removing unreachable block (ram,0x0001ed68) */
/* volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy() */

VolumeManagerNotifierProxy * __thiscall
volume::VolumeManagerNotifierProxy::~VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::wp<volume::VolumeManagerNotifierItf>>::~SortedVector
            ((SortedVector<android::wp<volume::VolumeManagerNotifierItf>> *)(this + 0x1c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
