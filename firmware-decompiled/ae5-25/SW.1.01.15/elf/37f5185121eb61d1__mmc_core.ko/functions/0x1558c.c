// 功能：实现 mmc_send_csd：设置、写入或发送数据；调用 FUN_00015260、kmem_cache_alloc、FUN_00014f28、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mmc_send_csd
// 地址：0x1558c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_send_csd(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;

  if (-1 < *(int *)(*param_1 + 0x174) << 0x1b) {
    iVar1 = FUN_00015260(*param_1,param_1[0x51] << 0x10,param_2,9);
    return iVar1;
  }
  iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24080c0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_00014f28(param_1,*param_1,9,iVar1,0x10);
    if (iVar2 == 0) {
      puVar3 = (uint *)(param_2 + -4);
      puVar4 = (uint *)(iVar1 + -4);
      do {
        puVar4 = puVar4 + 1;
        uVar5 = *puVar4;
        puVar3 = puVar3 + 1;
        *puVar3 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
      } while (puVar4 != (uint *)(iVar1 + 0xc));
    }
    kfree(iVar1);
  }
  return iVar2;
}
