// 功能：析构 SPVolumeManagerCallbackWapper 对象。
// 名称：~SPVolumeManagerCallbackWapper
// 地址：0x13a44
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000139c8) */
/* WARNING: Removing unreachable block (ram,0x000139b6) */
/* WARNING: Removing unreachable block (ram,0x000139be) */
/* WARNING: Removing unreachable block (ram,0x0001399c) */
/* sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper() */

SPVolumeManagerCallbackWapper * __thiscall
sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper
          (SPVolumeManagerCallbackWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
