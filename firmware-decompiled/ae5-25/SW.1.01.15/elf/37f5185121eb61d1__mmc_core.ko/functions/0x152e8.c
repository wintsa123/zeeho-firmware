// 功能：实现 mmc_get_ext_csd：查询、读取或获取所需数据；调用 kmem_cache_alloc、FUN_00014f28、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_get_ext_csd
// 地址：0x152e8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_get_ext_csd(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    iVar2 = -0x16;
  }
  else if (*(byte *)((int)param_1 + 0x1ed) < 4) {
    iVar2 = -0x5f;
  }
  else {
    iVar2 = kmem_cache_alloc(_DAT_000211f0,0x24080c0);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      iVar1 = FUN_00014f28(param_1,*param_1,8,iVar2,0x200);
      if (iVar1 != 0) {
        kfree(iVar2);
        return iVar1;
      }
      *param_2 = iVar2;
      iVar2 = 0;
    }
  }
  return iVar2;
}
