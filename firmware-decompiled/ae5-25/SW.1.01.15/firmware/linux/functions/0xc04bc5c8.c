// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：eventfd_ctx_read
// 地址：0xc04bc5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_ctx_read(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;

  uVar4 = (uint)auStack_30 & 0xffffe000;
  uStack_2c = 0;
  iStack_20 = 0;
  piStack_1c = (int *)0x0;
  uStack_28 = *(undefined4 *)(uVar4 + 0xc);
  uStack_24 = 0xc0434289;
  disableIRQinterrupts();
  *param_3 = 0;
  param_3[1] = 0;
  if (*(int *)(param_1 + 0x14) == 0 && *(int *)(param_1 + 0x10) == 0) {
    if (param_2 != 0) {
      uVar1 = 0xfffffff5;
      goto LAB_c04bc67a;
    }
    iStack_20 = *(int *)(param_1 + 4);
    piStack_1c = (int *)(param_1 + 4);
    *(int **)(iStack_20 + 4) = &iStack_20;
    *(int **)(param_1 + 4) = &iStack_20;
    **(undefined4 **)(uVar4 + 0xc) = 1;
    if (*(int *)(param_1 + 0x14) == 0 && *(int *)(param_1 + 0x10) == 0) {
      do {
        if (**(int **)(*(int *)(uVar4 + 0xc) + 4) << 0x1f < 0) {
          uVar1 = 0xfffffe00;
          *(int **)(iStack_20 + 4) = piStack_1c;
          *piStack_1c = iStack_20;
          **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 0;
          goto LAB_c04bc67a;
        }
        enableIRQinterrupts();
        schedule();
        disableIRQinterrupts();
        **(undefined4 **)(uVar4 + 0xc) = 1;
      } while (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0);
    }
    *(int **)(iStack_20 + 4) = piStack_1c;
    *piStack_1c = iStack_20;
    iStack_20 = 0x100;
    piStack_1c = (int *)0x200;
    **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x18) << 0x1f < 0) {
    uVar4 = 0;
    uVar2 = 1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar4 = *(uint *)(param_1 + 0x14);
  }
  *param_3 = uVar2;
  param_3[1] = uVar4;
  uVar3 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar3 - uVar2;
  *(uint *)(param_1 + 0x14) = (*(int *)(param_1 + 0x14) - uVar4) - (uint)(uVar3 < uVar2);
  if (param_1 + 4 != *(int *)(param_1 + 4)) {
    __wake_up_locked_key(param_1 + 4,3,4);
    enableIRQinterrupts();
    return 0;
  }
  uVar1 = 0;
LAB_c04bc67a:
  enableIRQinterrupts();
  return uVar1;
}
