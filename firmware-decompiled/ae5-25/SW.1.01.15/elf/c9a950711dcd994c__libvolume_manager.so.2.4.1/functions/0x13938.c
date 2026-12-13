// 功能：构造 SPVolumeManagerCallbackWapper 对象。
// 名称：SPVolumeManagerCallbackWapper
// 地址：0x13938
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerCallbackWapper::SPVolumeManagerCallbackWapper() */

SPVolumeManagerCallbackWapper * __thiscall
sp_volume::SPVolumeManagerCallbackWapper::SPVolumeManagerCallbackWapper
          (SPVolumeManagerCallbackWapper *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined4 *)this = 0x24e90;
  *(undefined4 *)(this + 0x20) = 0x24ec0;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
