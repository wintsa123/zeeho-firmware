// 功能：注销 USB 驱动：移除驱动的 debugfs/属性文件、调用 driver_unregister，并遍历释放动态设备 ID 列表节点。
// 名称：usb_deregister
// 地址：0xc0614eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_deregister(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;

  printk(&DAT_c0772454,"usbcore",*param_1,&DAT_c0824ff8,param_4);
  puVar4 = param_1 + 0xc;
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x1d) << 0x1f)) && (param_1[1] != 0)) {
    driver_remove_file(puVar4,&DAT_c08252c8);
    driver_remove_file(puVar4,&DAT_c08252d8);
  }
  driver_unregister(puVar4);
  piVar1 = (int *)param_1[10];
  piVar5 = (int *)*piVar1;
  while (piVar1 != param_1 + 10) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0x100;
    piVar1[1] = 0x200;
    kfree();
    piVar1 = piVar5;
    piVar5 = (int *)*piVar5;
  }
  return;
}
