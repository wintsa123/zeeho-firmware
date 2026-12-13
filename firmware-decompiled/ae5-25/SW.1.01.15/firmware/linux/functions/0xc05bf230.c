// 功能：功能未能确认；可见对 disableIRQinterrupts、del_timer 的调用。
// 名称：unlink1
// 地址：0xc05bf230
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unlink1(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (*(int *)(*(int *)(param_2 + 0x28) + 0x30) != 0) {
                    /* WARNING: Could not recover jumptable at 0xc05bf24a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x9c) + 0x38))();
    return uVar1;
  }
  disableIRQinterrupts();
  piVar3 = (int *)(*(int *)(param_2 + 0x2c) + 0x18);
  for (piVar4 = (int *)*piVar3; piVar4 != piVar3; piVar4 = (int *)*piVar4) {
    if (piVar4 == (int *)(param_2 + 0x14)) goto LAB_c05bf274;
  }
  piVar4 = piVar3;
  if (piVar3 == (int *)(param_2 + 0x14)) {
LAB_c05bf274:
    if (*(int *)(param_2 + 0x10) == 0) {
      *(undefined4 *)(param_2 + 0x10) = param_3;
      uVar1 = 0;
      if ((*(byte *)(*(int *)(param_2 + 0x2c) + 2) & 0xf) != 0) {
        if (-1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1b)) {
          del_timer(param_1 + 0x70);
        }
        if (param_2 == *(int *)(param_1 + 0x88)) {
          *(undefined4 *)(param_1 + 0x88) = 0;
          iVar2 = *(int *)(param_2 + 0x14);
          piVar3 = *(int **)(param_2 + 0x18);
          *(int **)(iVar2 + 4) = piVar3;
          *piVar3 = iVar2;
          *(int **)(param_2 + 0x14) = piVar4;
          *(int **)(param_2 + 0x18) = piVar4;
          usb_hcd_giveback_urb(param_1,param_2,param_3);
        }
      }
    }
    else {
      uVar1 = 0xfffffff0;
    }
  }
  else {
    uVar1 = 0xffffffd5;
  }
  return uVar1;
}
