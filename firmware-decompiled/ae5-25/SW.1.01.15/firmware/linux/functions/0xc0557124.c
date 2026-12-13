// 功能：设置 termios。
// 名称：set_termios
// 地址：0xc0557124
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_termios(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 extraout_r2;
  ushort extraout_r2_00;
  ushort extraout_r2_01;
  ushort extraout_r2_02;
  ushort extraout_r2_03;
  uint *puVar4;
  uint *puVar5;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint *puVar6;
  undefined1 auStack_50 [4];
  uint auStack_4c [4];
  undefined1 uStack_3c;
  undefined1 auStack_3b [7];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [2];

  iVar1 = tty_check_change();
  if (iVar1 != 0) {
    return iVar1;
  }
  down_read(param_1 + 0x58);
  auStack_4c[0] = *(uint *)(param_1 + 0x70);
  auStack_4c[1] = *(uint *)(param_1 + 0x74);
  auStack_4c[2] = *(uint *)(param_1 + 0x78);
  auStack_4c[3] = *(uint *)(param_1 + 0x7c);
  _uStack_3c = *(undefined4 *)(param_1 + 0x80);
  auStack_3b._3_4_ = *(undefined4 *)(param_1 + 0x84);
  auStack_34 = *(undefined1 (*) [4])(param_1 + 0x88);
  uStack_30 = *(undefined4 *)(param_1 + 0x8c);
  uStack_2c = *(undefined4 *)(param_1 + 0x90);
  auStack_28[0] = *(undefined4 *)(param_1 + 0x94);
  auStack_28[1] = *(undefined4 *)(param_1 + 0x98);
  up_read(param_1 + 0x58);
  if ((param_3 & 4) == 0) {
    puVar4 = *(uint **)(((uint)auStack_50 & 0xffffe000) + 8);
    if ((param_3 & 8) == 0) {
      puVar6 = (uint *)(param_2 + 0x2c);
      puVar5 = puVar6;
      if (param_2 < 0xffffffd4) {
        puVar5 = (uint *)((int)puVar6 + (-1 - (int)puVar4));
      }
      if (param_2 < 0xffffffd4 && puVar6 <= puVar4) {
        puVar4 = (uint *)0x0;
      }
      if (puVar4 != (uint *)0x0) {
        puVar4 = auStack_4c;
        iVar1 = 0x2c;
        goto LAB_c05572d8;
      }
      iVar1 = arm_copy_from_user(auStack_4c,param_2,0x2c);
      puVar5 = auStack_4c;
      puVar4 = (uint *)((0x2c - iVar1) + (int)puVar5);
    }
    else {
      puVar6 = (uint *)(param_2 + 0x24);
      puVar5 = puVar6;
      if (param_2 < 0xffffffdc) {
        puVar5 = (uint *)((int)puVar6 + (-1 - (int)puVar4));
      }
      if (param_2 < 0xffffffdc && puVar6 <= puVar4) {
        puVar4 = (uint *)0x0;
      }
      if (puVar4 != (uint *)0x0) {
        puVar4 = auStack_4c;
        iVar1 = 0x24;
        goto LAB_c05572d8;
      }
      iVar1 = arm_copy_from_user(auStack_4c,param_2,0x24);
      puVar5 = auStack_4c;
      puVar4 = (uint *)((0x24 - iVar1) + (int)puVar5);
    }
  }
  else {
    iVar1 = __get_user_2(param_2,*(int *)(((uint)auStack_50 & 0xffffe000) + 8) + -1);
    if (iVar1 < 0) {
      return -0xe;
    }
    auStack_4c[0] = (uint)extraout_r2_00 | auStack_4c[0] & 0xffff0000;
    iVar1 = __get_user_2(param_2 + 2,*(int *)(((uint)auStack_50 & extraout_r3) + 8) + -1);
    if (iVar1 < 0) {
      return -0xe;
    }
    auStack_4c[1] = (uint)extraout_r2_01 | auStack_4c[1] & 0xffff0000;
    iVar1 = __get_user_2(param_2 + 4,*(int *)(((uint)auStack_50 & extraout_r3_00) + 8) + -1);
    if (iVar1 < 0) {
      return -0xe;
    }
    auStack_4c[2] = (uint)extraout_r2_02 | auStack_4c[2] & 0xffff0000;
    iVar1 = __get_user_2(param_2 + 6,*(int *)(((uint)auStack_50 & extraout_r3_01) + 8) + -1);
    if (iVar1 < 0) {
      return -0xe;
    }
    auStack_4c[3] = (uint)extraout_r2_03 | auStack_4c[3] & 0xffff0000;
    iVar1 = __get_user_1(param_2 + 8,*(int *)(((uint)auStack_50 & extraout_r3_02) + 8) + -1);
    _uStack_3c = CONCAT31(auStack_3b._0_3_,extraout_r2);
    if (iVar1 < 0) {
      return -0xe;
    }
    puVar6 = *(uint **)(((uint)auStack_50 & extraout_r3_02) + 8);
    uVar3 = param_2 + 9;
    puVar4 = (uint *)(param_2 + 0x11);
    puVar5 = puVar4;
    if (uVar3 < 0xfffffff8) {
      puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar6));
    }
    if (uVar3 < 0xfffffff8 && puVar4 <= puVar6) {
      puVar6 = (uint *)0x0;
    }
    if (puVar6 != (uint *)0x0) {
      puVar4 = (uint *)auStack_3b;
      iVar1 = 8;
      goto LAB_c05572d8;
    }
    iVar1 = arm_copy_from_user(auStack_3b,uVar3,8);
    puVar5 = (uint *)auStack_3b;
    puVar4 = (uint *)((8 - iVar1) + (int)puVar5);
  }
  if (iVar1 == 0) {
    auStack_28[0] = tty_termios_input_baud_rate(auStack_4c);
    auStack_28[1] = tty_termios_baud_rate(auStack_4c);
    piVar2 = (int *)tty_ldisc_ref(param_1);
    if (piVar2 != (int *)0x0) {
      if (((param_3 & 1) != 0) && (*(code **)(*piVar2 + 0x18) != (code *)0x0)) {
        (**(code **)(*piVar2 + 0x18))(param_1);
      }
      tty_ldisc_deref(piVar2);
    }
    if (((param_3 & 2) == 0) ||
       (tty_wait_until_sent(param_1,0),
       -1 < **(int **)(*(int *)(((uint)auStack_50 & 0xffffe000) + 0xc) + 4) << 0x1f)) {
      tty_set_termios(param_1,auStack_4c);
      return 0;
    }
    return -0x200;
  }
LAB_c05572d8:
  __memzero(puVar4,iVar1,puVar5);
  return -0xe;
}
