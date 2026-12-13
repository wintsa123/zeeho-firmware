// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：pin_kill
// 地址：0xc04aee18
// 组件：Linux
// 反编译器：Ghidra 12.2

void pin_kill(int *param_1)

{
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ***pppuStack_20;
  undefined4 ***pppuStack_1c;

  if (param_1 == (int *)0x0) {
    return;
  }
  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_24 = 0xc043a2f9;
  uStack_2c = 0;
  disableIRQinterrupts();
  if (param_1[2] == 0) {
    param_1[2] = -1;
    enableIRQinterrupts();
    pppuStack_20 = &pppuStack_20;
    pppuStack_1c = &pppuStack_20;
    (*(code *)param_1[7])();
  }
  else {
    if (param_1[2] < 1) {
      pppuStack_20 = (undefined4 ***)*param_1;
      pppuStack_20[1] = &pppuStack_20;
      *param_1 = (int)&pppuStack_20;
      pppuStack_1c = (undefined4 ***)param_1;
      do {
        **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 2;
        enableIRQinterrupts();
        schedule();
        if (&pppuStack_20 == (undefined4 ****)pppuStack_20) {
          return;
        }
        disableIRQinterrupts();
      } while (param_1[2] < 1);
    }
    enableIRQinterrupts();
  }
  return;
}
