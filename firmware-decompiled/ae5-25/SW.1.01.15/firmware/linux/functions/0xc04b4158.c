// 功能：功能未能确认；可见对 __iget、iput 的调用。
// 名称：iterate_bdevs
// 地址：0xc04b4158
// 组件：Linux
// 反编译器：Ghidra 12.2

void iterate_bdevs(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)(DAT_c08009fc + 0x2e8);
  uVar1 = param_2;
  if (*(int **)(DAT_c08009fc + 0x2e8) == piVar2) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)0x0;
    piVar2 = *(int **)(DAT_c08009fc + 0x2e8);
    do {
      if (((piVar2[-0xc] & 0x38U) == 0) && (*(int *)(piVar2[-0x1c] + 0x20) != 0)) {
        __iget(piVar2 + -0x24);
        iput(piVar3);
        mutex_lock(piVar2 + -0x3c);
        if (piVar2[-0x3f] != 0) {
          (*param_1)(piVar2 + -0x40,param_2);
        }
        mutex_unlock(piVar2 + -0x3c);
        uVar1 = extraout_r1;
        piVar3 = piVar2 + -0x24;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(DAT_c08009fc + 0x2e8));
  }
  iput(piVar3,uVar1,piVar2,param_4);
  return;
}
