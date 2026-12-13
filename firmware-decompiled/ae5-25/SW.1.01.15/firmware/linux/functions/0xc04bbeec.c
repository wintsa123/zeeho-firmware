// 功能：功能未能确认；可见对 capable、kmem_cache_alloc 的调用。
// 名称：sys_timerfd_create
// 地址：0xc04bbeec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sys_timerfd_create(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((param_2 & 0xfff7f7ff) != 0) {
    return -0x16;
  }
  bVar3 = 7 < param_1;
  if (param_1 != 8) {
    bVar3 = param_1 != 0;
  }
  if ((bVar3 && (param_1 != 8 && param_1 != 1)) && ((param_1 - 7 & 0xfffffffd) != 0)) {
    return -0x16;
  }
  iVar1 = capable(0x23);
  if (iVar1 == 0) {
    if (param_1 - 8 < 2) {
      return -1;
    }
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    __init_waitqueue_head(iVar1 + 0x68,"&ctx->wqh",&DAT_c084498c);
    *(uint *)(iVar1 + 0x78) = param_1;
  }
  else {
    iVar1 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    __init_waitqueue_head(iVar1 + 0x68,"&ctx->wqh",&DAT_c084498c);
    *(uint *)(iVar1 + 0x78) = param_1;
    if (param_1 - 8 < 2) {
      alarm_init(iVar1,param_1 != 8,0xc04bbae9);
      goto LAB_c04bbf6e;
    }
  }
  hrtimer_init(iVar1,param_1,0);
LAB_c04bbf6e:
  ktime_mono_to_any(&uStack_28,0,0,0,0);
  *(undefined4 *)(iVar1 + 0x60) = uStack_28;
  *(undefined4 *)(iVar1 + 100) = uStack_24;
  iVar2 = anon_inode_getfd("[timerfd]",&DAT_c06d3a78,iVar1,param_2 & 0x80800 | 2);
  if (iVar2 < 0) {
    kfree(iVar1);
    return iVar2;
  }
  return iVar2;
}
