// 功能：功能未能确认；DMA的销毁路径（dma_pool_destroy），调用 mutex_lock、mutex_unlock、device_remove_file。
// 名称：dma_pool_destroy
// 地址：0xc048a2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc048a3e4) */
/* WARNING: Removing unreachable block (ram,0xc048a40a) */

void dma_pool_destroy(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  mutex_lock(&DAT_c08196bc);
  mutex_lock(&DAT_c08196b0);
  iVar2 = param_1[0xe];
  piVar3 = (int *)param_1[0xf];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  param_1[0xe] = 0x100;
  param_1[0xf] = 0x200;
  if ((param_1[3] == 0) || (piVar3 = (int *)(param_1[3] + 0xe0), piVar3 != (int *)*piVar3)) {
    mutex_unlock(&DAT_c08196b0);
  }
  else {
    mutex_unlock(&DAT_c08196b0);
    device_remove_file(param_1[3],&DAT_c08196c8);
  }
  mutex_unlock(&DAT_c08196bc);
  puVar4 = (undefined4 *)*param_1;
  while (param_1 != puVar4) {
    piVar3 = (int *)*param_1;
    if (piVar3[4] == 0) {
      iVar2 = param_1[3];
      iVar7 = piVar3[3];
      iVar6 = param_1[4];
      iVar8 = piVar3[2];
      if ((iVar2 == 0) || (puVar4 = *(undefined4 **)(iVar2 + 0xf0), puVar4 == (undefined4 *)0x0)) {
        puVar4 = &DAT_c0805024;
      }
      iVar1 = dma_release_from_coherent(iVar2,0x20 - LZCOUNT(iVar6 - 1U >> 0xc),iVar8);
      if ((iVar1 == 0) && ((code *)puVar4[1] != (code *)0x0 && iVar8 != 0)) {
        (*(code *)puVar4[1])(iVar2,iVar6,iVar8,iVar7,0);
      }
    }
    else if (param_1[3] == 0) {
      printk(&DAT_c0754de4,param_1 + 6,piVar3[2]);
    }
    else {
      dev_err(param_1[3],"dma_pool_destroy %s, %p busy\n",param_1 + 6,piVar3[2]);
    }
    piVar5 = (int *)piVar3[1];
    iVar2 = *piVar3;
    *(int **)(iVar2 + 4) = piVar5;
    *piVar5 = iVar2;
    *piVar3 = 0x100;
    piVar3[1] = 0x200;
    kfree(piVar3);
    puVar4 = (undefined4 *)*param_1;
  }
  kfree(param_1);
  return;
}
