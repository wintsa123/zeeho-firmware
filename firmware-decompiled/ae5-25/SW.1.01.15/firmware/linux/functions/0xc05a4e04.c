// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：sg_poll
// 地址：0xc05a4e04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_poll(int param_1,undefined4 *param_2)

{
  short *psVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x78);
  if ((iVar6 == 0) || (iVar7 = *(int *)(iVar6 + 8), iVar7 == 0)) {
    return 8;
  }
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar6 != -0xc)) {
    (*(code *)*param_2)();
  }
  disableIRQinterrupts();
  iVar4 = 0;
  piVar2 = (int *)(iVar6 + 0x40);
  piVar5 = (int *)*piVar2;
  uVar3 = 0;
  do {
    if (piVar2 == piVar5) {
LAB_c05a4e48:
      iVar7 = *(int *)(iVar7 + 0x28);
joined_r0xc05a4e7a:
      if (iVar7 != 0) {
        return uVar3 | 0x10;
      }
      if (*(char *)(iVar6 + 0xe4d) == '\0') {
        if (iVar4 != 0) {
          return uVar3;
        }
      }
      else if (0xf < iVar4) {
        return uVar3;
      }
      return uVar3 | 0x104;
    }
    if (uVar3 == 0) {
      while( true ) {
        psVar1 = (short *)((int)piVar5 + 0xc6);
        iVar4 = iVar4 + 1;
        piVar5 = (int *)*piVar5;
        if (*psVar1 == 0x100) break;
        if (piVar5 == piVar2) goto LAB_c05a4e48;
      }
      uVar3 = 0x41;
      if (piVar5 == piVar2) {
        iVar7 = *(int *)(iVar7 + 0x28);
        goto joined_r0xc05a4e7a;
      }
    }
    piVar5 = (int *)*piVar5;
    iVar4 = iVar4 + 1;
  } while( true );
}
