// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：__synchronize_srcu
// 地址：0xc0442ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __synchronize_srcu(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];

  uStack_24 = 0;
  __init_waitqueue_head(auStack_20,"&x->wait",&DAT_c083fdbc);
  uStack_2c = 0;
  uStack_28 = 0xc0442979;
  disableIRQinterrupts();
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    **(int **)(param_1 + 0x18) = (int)&uStack_2c;
    *(undefined4 **)(param_1 + 0x18) = &uStack_2c;
    enableIRQinterrupts();
    srcu_advance_batches(param_1,param_2);
    puVar3 = *(undefined4 **)(param_1 + 0x28);
    if (puVar3 != (undefined4 *)(param_1 + 0x24)) {
      puVar2 = *(undefined4 **)(param_1 + 0x24);
      if (puVar2 != &uStack_2c) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0442f5e);
        (*pcVar1)();
      }
      if (puVar3 == puVar2) {
        *(undefined4 **)(param_1 + 0x28) = (undefined4 *)(param_1 + 0x24);
      }
      *(undefined4 *)(param_1 + 0x24) = uStack_2c;
      if (puVar3 == puVar2) {
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      srcu_reschedule(param_1);
      return;
    }
    srcu_reschedule(param_1);
  }
  else {
    **(int **)(param_1 + 0x10) = (int)&uStack_2c;
    *(undefined4 **)(param_1 + 0x10) = &uStack_2c;
    enableIRQinterrupts();
  }
  wait_for_completion(&uStack_24);
  return;
}
