// 功能：功能未能确认；可见对 disableIRQinterrupts、warn_slowpath_null 的调用。
// 名称：exit_itimers
// 地址：0xc0446a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_itimers(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  int *piVar5;
  int *piVar6;

  iVar3 = *(int *)(param_1 + 0x4c);
  do {
    if (param_1 + 0x4c == iVar3) {
      return;
    }
    piVar6 = *(int **)(param_1 + 0x4c);
    do {
      disableIRQinterrupts();
      uVar1 = piVar6[4];
      iVar3 = uVar1 * 0x28;
      if (-1 < (int)uVar1) {
        uVar2 = iVar3 + 0xc083fe0c;
        ppuVar4 = (undefined **)(iVar3 + -0x3f7bf9f4);
        if (((int)uVar1 < 0x10) && (uVar2 = *(uint *)(iVar3 + -0x3f7bf9f4), uVar2 != 0))
        goto LAB_c0446a5e;
LAB_c0446a98:
        if (DAT_c0834726 == '\0') {
          DAT_c0834726 = '\x01';
          warn_slowpath_null("kernel/time/posix-timers.c",0x3b7,uVar2,1,param_4);
        }
        break;
      }
      uVar2 = uVar1 & 7;
      ppuVar4 = (undefined **)&DAT_c08166c0;
      if (uVar2 == 3) {
        ppuVar4 = &PTR_pc_clock_getres_1_c08169c8;
      }
      if (ppuVar4 == (undefined **)0x0) goto LAB_c0446a98;
LAB_c0446a5e:
      if ((code *)ppuVar4[8] == (code *)0x0) goto LAB_c0446a98;
      iVar3 = (*(code *)ppuVar4[8])(piVar6);
    } while (iVar3 == 1);
    piVar5 = (int *)piVar6[1];
    iVar3 = *piVar6;
    *(int **)(iVar3 + 4) = piVar5;
    *piVar5 = iVar3;
    *piVar6 = 0x100;
    piVar6[1] = 0x200;
    piVar6[0xc] = 0;
    release_posix_timer(piVar6,1);
    iVar3 = *(int *)(param_1 + 0x4c);
  } while( true );
}
