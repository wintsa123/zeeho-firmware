// 功能：功能未能确认；可见对 disableIRQinterrupts、queue_delayed_work_on 的调用。
// 名称：call_srcu
// 地址：0xc0442e28
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_srcu(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *param_2 = 0;
  param_2[1] = param_3;
  disableIRQinterrupts();
  **(undefined4 **)(param_1 + 0x10) = param_2;
  *(undefined4 **)(param_1 + 0x10) = param_2;
  uVar1 = DAT_c0800850;
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    queue_delayed_work_on(1,uVar1,param_1 + 0x2c,0,param_4);
    return;
  }
  return;
}
