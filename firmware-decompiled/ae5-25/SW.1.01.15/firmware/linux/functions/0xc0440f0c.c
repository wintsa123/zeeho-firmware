// 功能：处理带 dev_id 的 per-CPU 中断：校验 action 的 dev_id，执行 per-CPU handler 并在异常时打印未处理告警
// 名称：handle_percpu_devid_irq
// 地址：0xc0440f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_percpu_devid_irq(int param_1)

{
  char *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x20);
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x18);
  DAT_c0809d78 = DAT_c0809d78 + 1;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  }
  if (puVar2 == (undefined4 *)0x0) {
    if (**(int **)(param_1 + 100) << 0x1f < 0) {
      irq_percpu_disable(param_1,0);
      if (DAT_c0800898 != '\0') goto LAB_c0440f42;
      pcVar1 = " and unmasked";
    }
    else {
      if (DAT_c0800898 != '\0') goto LAB_c0440f42;
      pcVar1 = "";
    }
    DAT_c0800898 = '\x01';
    printk(&DAT_c074fac4,pcVar1,uVar4,0);
  }
  else {
    (*(code *)*puVar2)(uVar4,puVar2[2]);
  }
LAB_c0440f42:
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x28);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0440f4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
  return;
}
