// 功能：功能未能确认；可见对 __lock_timer、warn_slowpath_null 的调用。
// 名称：sys_timer_delete
// 地址：0xc044694c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_timer_delete(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  int *piVar5;
  undefined4 uStack_1c;

  do {
    piVar1 = (int *)__lock_timer(param_1,&uStack_1c);
    if (piVar1 == (int *)0x0) {
      return 0xffffffea;
    }
    uVar2 = piVar1[4];
    if (-1 < (int)uVar2) {
      ppuVar4 = (undefined **)(uVar2 * 0x28 + -0x3f7bf9f4);
      if (((int)uVar2 < 0x10) && (*(int *)(uVar2 * 0x28 + -0x3f7bf9f4) != 0)) goto LAB_c044697a;
LAB_c04469ba:
      if (DAT_c0834726 == '\0') {
        DAT_c0834726 = '\x01';
        warn_slowpath_null("kernel/time/posix-timers.c",0x3b7);
      }
      break;
    }
    ppuVar4 = (undefined **)&DAT_c08166c0;
    if ((uVar2 & 7) == 3) {
      ppuVar4 = &PTR_pc_clock_getres_1_c08169c8;
    }
    if (ppuVar4 == (undefined **)0x0) goto LAB_c04469ba;
LAB_c044697a:
    if ((code *)ppuVar4[8] == (code *)0x0) goto LAB_c04469ba;
    iVar3 = (*(code *)ppuVar4[8])(piVar1);
  } while (iVar3 == 1);
  piVar5 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
  *piVar1 = 0x100;
  piVar1[1] = 0x200;
  piVar1[0xc] = 0;
  release_posix_timer(piVar1,1,iVar3,uStack_1c);
  return 0;
}
