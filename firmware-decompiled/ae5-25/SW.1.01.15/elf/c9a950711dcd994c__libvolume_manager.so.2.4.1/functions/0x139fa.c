// 功能：析构 SPVolumeManagerCallbackWapper 对象。
// 名称：~SPVolumeManagerCallbackWapper
// 地址：0x139fa
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper() */

void __thiscall
sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper
          (SPVolumeManagerCallbackWapper *this)

{
  ~SPVolumeManagerCallbackWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
