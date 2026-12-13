// 功能：功能未能确认；DMA的创建路径（dma_pool_create），调用 __aeabi_uidivmod、kmem_cache_alloc、mutex_lock。
// 名称：dma_pool_create
// 地址：0xc0489f58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dma_pool_create(undefined4 param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  if (param_4 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_3 < 4) {
      param_3 = 4;
    }
  }
  else {
    if (param_3 == 0 || (param_4 - 1 & param_4) != 0) {
      return 0;
    }
    if (param_3 < 4) {
      param_3 = 4;
    }
    __aeabi_uidivmod(param_3,param_4,param_3,0,param_4);
    if (extraout_r1 != 0) {
      param_3 = (param_3 - 1) + param_4 & -param_4;
      uVar6 = param_3;
      if (param_3 < 0x1000) {
        uVar6 = 0x1000;
      }
      goto joined_r0xc0489fc2;
    }
  }
  uVar6 = param_3;
  if (param_3 < 0x1000) {
    uVar6 = 0x1000;
  }
joined_r0xc0489fc2:
  if (param_5 == 0) {
    param_5 = uVar6;
  }
  else {
    if (param_5 < param_3) {
      return 0;
    }
    if ((param_5 - 1 & param_5) != 0) {
      return 0;
    }
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar5 = iVar1 + 0x38;
  strlcpy(iVar1 + 0x18,param_1,0x20);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 4) = iVar1;
  *(uint *)(iVar1 + 8) = param_3;
  *(uint *)(iVar1 + 0x10) = uVar6;
  *(uint *)(iVar1 + 0x14) = param_5;
  *(int *)(iVar1 + 0x38) = iVar5;
  *(int *)(iVar1 + 0x3c) = iVar5;
  mutex_lock(&DAT_c08196bc);
  mutex_lock(&DAT_c08196b0);
  iVar2 = *(int *)(param_2 + 0xe0);
  iVar3 = *(int *)(param_2 + 0xe0);
  *(int *)(iVar3 + 4) = iVar5;
  *(int *)(iVar1 + 0x38) = iVar3;
  *(int *)(iVar1 + 0x3c) = param_2 + 0xe0;
  *(int *)(param_2 + 0xe0) = iVar5;
  if (param_2 + 0xe0 == iVar2) {
    mutex_unlock(&DAT_c08196b0);
    iVar2 = device_create_file(param_2,&DAT_c08196c8);
    if (iVar2 != 0) {
      mutex_lock(&DAT_c08196b0);
      iVar2 = *(int *)(iVar1 + 0x38);
      piVar4 = *(int **)(iVar1 + 0x3c);
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      *(undefined4 *)(iVar1 + 0x38) = 0x100;
      *(undefined4 *)(iVar1 + 0x3c) = 0x200;
      mutex_unlock(&DAT_c08196b0);
      mutex_unlock(&DAT_c08196bc);
      kfree(iVar1);
      return 0;
    }
  }
  else {
    mutex_unlock(&DAT_c08196b0);
  }
  mutex_unlock(&DAT_c08196bc);
  return iVar1;
}
