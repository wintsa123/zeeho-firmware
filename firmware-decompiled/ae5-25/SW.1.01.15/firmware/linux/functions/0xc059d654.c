// 功能：功能未能确认；SCSI的释放路径（scsi_device_dev_release_usercontext），调用 cancel_work_sync、blk_put_queue、put_device。
// 名称：scsi_device_dev_release_usercontext
// 地址：0xc059d654
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_device_dev_release_usercontext(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + -0x270);
  disableIRQinterrupts();
  iVar6 = *(int *)(param_1 + -0x350);
  piVar3 = *(int **)(param_1 + -0x34c);
  *(int **)(iVar6 + 4) = piVar3;
  *piVar3 = iVar6;
  *(int *)(param_1 + -0x350) = 0x100;
  *(undefined4 *)(param_1 + -0x34c) = 0x200;
  iVar6 = *(int *)(param_1 + -0x348);
  piVar3 = *(int **)(param_1 + -0x344);
  *(int **)(iVar6 + 4) = piVar3;
  *piVar3 = iVar6;
  *(int *)(param_1 + -0x348) = 0x100;
  *(undefined4 *)(param_1 + -0x344) = 0x200;
  iVar6 = *(int *)(param_1 + -0x330);
  piVar3 = *(int **)(param_1 + -0x32c);
  *(int **)(iVar6 + 4) = piVar3;
  *piVar3 = iVar6;
  *(int *)(param_1 + -0x330) = 0x100;
  *(undefined4 *)(param_1 + -0x32c) = 0x200;
  cancel_work_sync(param_1 + -0x294);
  puVar1 = *(undefined4 **)(param_1 + -0x29c);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + -0x29c);
  while (puVar1 != (undefined4 *)(param_1 + -0x29c)) {
    puVar4 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar4;
    *puVar4 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    kfree(puVar1 + -1);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  blk_put_queue(*(undefined4 *)(param_1 + -0x354));
  *(undefined4 *)(param_1 + -0x354) = 0;
  kfree(*(undefined4 *)(param_1 + -0x2cc));
  kfree(*(undefined4 *)(param_1 + -0x2c4));
  kfree(*(undefined4 *)(param_1 + -0x2e0));
  kfree(param_1 + -0x358);
  if (iVar5 == 0) {
    return;
  }
  put_device(iVar5);
  return;
}
