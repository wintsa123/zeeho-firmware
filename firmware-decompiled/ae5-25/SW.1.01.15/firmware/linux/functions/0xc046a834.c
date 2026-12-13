// 功能：功能未能确认；可见对 page_mapping、disableIRQinterrupts 的调用。
// 名称：cancel_dirty_page
// 地址：0xc046a834
// 组件：Linux
// 反编译器：Ghidra 12.2

void cancel_dirty_page(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;

  piVar1 = (int *)page_mapping();
  if (*piVar1 == 0) {
LAB_c046a890:
    if ((int)(param_1[5] << 0x1f) < 0) {
      param_1 = (uint *)(param_1[5] - 1);
    }
    disableIRQinterrupts();
    *param_1 = *param_1 & 0xffffffef;
    return;
  }
  iVar4 = *(int *)(*piVar1 + 0x1c);
  if (DAT_c08009fc == iVar4) {
    I_BDEV();
    iVar4 = blk_get_backing_dev_info();
    if (*(int *)(iVar4 + 0xc) << 0x1f < 0) goto LAB_c046a890;
    if (*piVar1 == 0) {
      puVar2 = &DAT_c0818a00;
      goto LAB_c046a85e;
    }
    iVar4 = *(int *)(*piVar1 + 0x1c);
    if (DAT_c08009fc == iVar4) {
      I_BDEV();
      puVar2 = (undefined *)blk_get_backing_dev_info();
      goto LAB_c046a85e;
    }
  }
  else if (*(int *)(*(int *)(iVar4 + 0x70) + 0xc) << 0x1f < 0) goto LAB_c046a890;
  puVar2 = *(undefined **)(iVar4 + 0x70);
LAB_c046a85e:
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  disableIRQinterrupts();
  uVar3 = *puVar5;
  *puVar5 = uVar3 & 0xffffffef;
  if ((int)(uVar3 << 0x1b) < 0) {
    account_page_cleaned(param_1,piVar1,puVar2 + 0x30,param_4);
    return;
  }
  return;
}
