// 功能：功能未能确认；可见对 del_timer、mutex_unlock 的调用。
// 名称：FUN_00010c9c
// 地址：0x10c9c
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void FUN_00010c9c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_2 == 0) {
    return;
  }
  puVar5 = *(undefined4 **)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x40) != 0)) {
    iVar4 = puVar5[8];
  }
  else {
    if (*(int *)(iVar4 + 0x14) << 0x16 < 0) {
      if (_LANCHOR2 == 0x650) {
        del_timer(param_1 + 0x84);
      }
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    iVar1 = **(int **)(param_1 + 0x28);
    if (iVar1 == 0) {
      puVar2 = &arm_dma_ops;
    }
    else {
      puVar2 = *(undefined **)(iVar1 + 0xf0);
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &arm_dma_ops;
      }
    }
    if (*(code **)(puVar2 + 0x1c) != (code *)0x0) {
      (**(code **)(puVar2 + 0x1c))
                (iVar1,*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar4 + 0x24),uVar3,0);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
    iVar4 = puVar5[8];
  }
  if (iVar4 == 0) {
    FUN_000100e0(param_1,puVar5);
  }
  FUN_000103a8(param_1,param_2);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  mutex_unlock(param_1 + 8);
  if (4 < _LANCHOR0) {
    printk("SPSDC [VERBOSE] request done > error:%d, cmd:%d, resp:0x%08x\n",puVar5[8],*puVar5,
           puVar5[2]);
  }
  mmc_request_done(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}
