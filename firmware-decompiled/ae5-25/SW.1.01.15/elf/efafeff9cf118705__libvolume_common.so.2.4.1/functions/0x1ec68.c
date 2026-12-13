// 功能：构造 VolumeManagerNotifierProxy 对象。
// 名称：VolumeManagerNotifierProxy
// 地址：0x1ec68
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::VolumeManagerNotifierProxy() */

VolumeManagerNotifierProxy * __thiscall
volume::VolumeManagerNotifierProxy::VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00033bac;
  return this;
}
