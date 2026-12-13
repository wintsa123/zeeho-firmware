// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：__elevator_change
// 地址：0xc05191c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __elevator_change(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  char acStack_30 [20];

  if (*(int *)(param_1 + 0xc) == 0) {
    iVar3 = -6;
  }
  else {
    strlcpy(acStack_30,param_2,0x10);
    uVar2 = strim(acStack_30);
    iVar3 = elevator_get(uVar2,1);
    if (iVar3 == 0) {
      iVar3 = -0x16;
      printk(&DAT_c0760200,acStack_30);
    }
    else {
      piVar6 = *(int **)(param_1 + 0xc);
      iVar4 = strcmp(acStack_30,(char *)(*piVar6 + 100));
      if (iVar4 == 0) {
        module_put(*(undefined4 *)(iVar3 + 0x74));
        return 0;
      }
      bVar1 = *(byte *)(piVar6 + 0xe);
      blk_queue_bypass_start(param_1);
      bVar5 = bVar1 & 1;
      if (param_1 == 0) {
        bVar5 = 0;
      }
      if (bVar5 != 0) {
        iVar4 = *(int *)(param_1 + 0xc);
        kobject_uevent(iVar4 + 8,1);
        kobject_del(iVar4 + 8);
        *(byte *)(iVar4 + 0x38) = *(byte *)(iVar4 + 0x38) & 0xfe;
      }
      disableIRQinterrupts();
      ioc_clear_queue(param_1);
      enableIRQinterrupts();
      iVar3 = (**(code **)(iVar3 + 0x4c))(param_1,iVar3);
      if (iVar3 == 0) {
        if (((bVar1 & 1) == 0) || (iVar3 = elv_register_queue(param_1), iVar3 == 0)) {
          elevator_exit(piVar6);
          blk_queue_bypass_end(param_1);
          return 0;
        }
        elevator_exit(*(undefined4 *)(param_1 + 0xc));
      }
      *(int **)(param_1 + 0xc) = piVar6;
      elv_register_queue(param_1);
      blk_queue_bypass_end(param_1);
    }
  }
  return iVar3;
}
