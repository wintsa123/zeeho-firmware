// 功能：实现 mmc_send_cid：设置、写入或发送数据；调用 kmem_cache_alloc、FUN_00014f28、kfree、FUN_00015260，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mmc_send_cid
// 地址：0x1560c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_send_cid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
    iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24080c0);
    if (iVar1 != 0) {
      iVar2 = FUN_00014f28(0,param_1,10,iVar1,0x10);
      if (iVar2 == 0) {
        puVar3 = (uint *)(param_2 + -4);
        puVar5 = (uint *)(iVar1 + -4);
        do {
          puVar5 = puVar5 + 1;
          uVar4 = *puVar5;
          puVar3 = puVar3 + 1;
          *puVar3 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18;
        } while (puVar5 != (uint *)(iVar1 + 0xc));
      }
      kfree(iVar1);
      return iVar2;
    }
    iVar1 = -0xc;
  }
  else if (*(int *)(param_1 + 0x1dc) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_00015260(param_1,*(int *)(*(int *)(param_1 + 0x1dc) + 0x144) << 0x10,param_2,10);
  }
  return iVar1;
}
