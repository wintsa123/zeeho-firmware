// 功能：功能未能确认；中断管理的设置路径（__irq_do_set_handler），调用 warn_slowpath_null、__irq_set_trigger、irq_startup。
// 名称：__irq_do_set_handler
// 地址：0xc0440c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_do_set_handler(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  code *pcVar2;
  int iVar3;

  if (param_2 != 0) {
    iVar3 = param_1 + 0x10;
    while( true ) {
      if (iVar3 == 0) {
        warn_slowpath_null("kernel/irq/chip.c",0x337);
        return;
      }
      if (*(undefined **)(iVar3 + 0x10) != &DAT_c0815360) break;
      if (param_3 != 0) {
        warn_slowpath_null("kernel/irq/chip.c",0x331);
        return;
      }
      iVar3 = *(int *)(iVar3 + 0x18);
    }
    if (param_2 != -0x3fbc14b7) {
      *(int *)(param_1 + 0x34) = param_2;
      *(undefined4 *)(param_1 + 0x88) = param_4;
      if (param_3 == 0) {
        return;
      }
      if ((**(uint **)(param_1 + 0x1c) & 0xf) != 0) {
        __irq_set_trigger(param_1);
        *(int *)(param_1 + 0x34) = param_2;
      }
      *(undefined **)(param_1 + 0x38) = &DAT_c081528c;
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x10c00;
      irq_startup(param_1,1);
      return;
    }
  }
  puVar1 = *(undefined **)(param_1 + 0x20);
  if (puVar1 != &DAT_c0815360) {
    if (*(code **)(puVar1 + 0x20) == (code *)0x0) {
      (**(code **)(puVar1 + 0x1c))(param_1 + 0x10);
      pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x18);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1 + 0x10);
      }
    }
    else {
      (**(code **)(puVar1 + 0x20))(param_1 + 0x10);
    }
    **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  }
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x10000;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = 0xc043eb49;
  *(undefined4 *)(param_1 + 0x88) = param_4;
  *(undefined4 *)(param_1 + 0x44) = 1;
  return;
}
