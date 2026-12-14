// 功能：cleancache 文件系统初始化回调：校验池号范围 (<16)，用 dmem_init_pool 建立对应池并递增计数，失败返回 -1
// 名称：gcma_cleancache_init_fs
// 地址：0xc048f618
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gcma_cleancache_init_fs(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;

  iVar2 = _DAT_c0843408;
  HintPreloadData(0xc0843408);
  do {
    ExclusiveAccess(0xc0843408);
    bVar1 = (bool)hasExclusiveAccess(0xc0843408);
  } while (!bVar1);
  if (0xf < _DAT_c0843408) {
    _DAT_c0843408 = _DAT_c0843408 + 1;
    printk(&DAT_c0755628,"gcma_cleancache_init_fs",iVar2,0x10,in_r3);
    return -1;
  }
  _DAT_c0843408 = _DAT_c0843408 + 1;
  iVar3 = dmem_init_pool(&DAT_c084339c,iVar2);
  if (iVar3 == 0) {
    HintPreloadData(0xc08433e0);
    do {
      ExclusiveAccess(0xc08433e0);
      bVar1 = (bool)hasExclusiveAccess(0xc08433e0);
    } while (!bVar1);
    iVar3 = iVar2;
    _DAT_c08433e0 = _DAT_c08433e0 + 1;
  }
  return iVar3;
}
