// 功能：设置 selection。
// 名称：set_selection
// 地址：0xc055c0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_selection(uint param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  ushort extraout_r2;
  ushort extraout_r2_00;
  uint uVar8;
  uint uVar9;
  int extraout_r2_01;
  int extraout_r2_02;
  uint extraout_r2_03;
  undefined1 *puVar10;
  uint extraout_r3;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 *puStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;

  uStack_2c = param_2;
  mutex_lock(&DAT_c081dbd8);
  console_lock();
  iVar16 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
  puStack_40 = &DAT_c0848738;
  poke_blanked_console();
  uVar6 = *(uint *)(((uint)&puStack_40 & 0xffffe000) + 8);
  uVar8 = param_1 + 10;
  uVar9 = uVar8;
  if (param_1 < 0xfffffff6) {
    uVar9 = (uVar8 - uVar6) - 1;
  }
  uVar11 = uVar6;
  if (param_1 < 0xfffffff6 && uVar8 <= uVar6) {
    uVar11 = 0;
  }
  if (uVar11 != 0) {
    uVar12 = 0xfffffff2;
    goto LAB_c055c23c;
  }
  __get_user_2(param_1,uVar6 - 1,uVar9);
  __get_user_2(param_1 + 2,*(int *)((extraout_r3 & 0xffffe000) + 8) + -1);
  __get_user_2(param_1 + 4);
  iStack_38 = extraout_r2_01;
  __get_user_2(param_1 + 6);
  iStack_34 = extraout_r2_02;
  __get_user_2(param_1 + 8);
  puVar15 = (undefined1 *)(extraout_r2 - 1 & 0xffff);
  uStack_3c = extraout_r2_00 - 1 & 0xffff;
  puVar7 = (undefined1 *)(*(int *)(iVar16 + 0xac) - 1U & 0xffff);
  uVar9 = *(int *)(iVar16 + 0xb0) - 1U & 0xffff;
  if (puVar7 <= puVar15) {
    puVar15 = puVar7;
  }
  if (uVar9 <= uStack_3c) {
    uStack_3c = uVar9;
  }
  uVar12 = 0;
  if ((extraout_r2_03 & 0xffff) == 4) goto LAB_c055c238;
  puStack_30 = puStack_40;
  iVar13 = *(int *)(iVar16 + 0xb4);
  puStack_40 = puVar7;
  iVar2 = mouse_reporting();
  puVar7 = puStack_40;
  if ((iVar2 != 0) && ((extraout_r2_03 & 0x10) != 0)) {
    mouse_report(uStack_2c,extraout_r2_03 & 0xf,puVar15,uStack_3c);
    goto LAB_c055c23c;
  }
  puVar10 = (undefined1 *)(iStack_38 - 1U & 0xffff);
  puStack_40 = puStack_30;
  uVar6 = iStack_34 - 1U & 0xffff;
  if (puVar10 <= puVar7) {
    puVar7 = puVar10;
  }
  if (uVar6 <= uVar9) {
    uVar9 = uVar6;
  }
  iVar2 = iVar13 * uVar9 + (int)puVar7 * 2;
  iVar14 = iVar13 * uStack_3c + (int)puVar15 * 2;
  iVar13 = iVar14;
  if (iVar14 <= iVar2) {
    iVar13 = iVar2;
    iVar2 = iVar14;
  }
  if (*(int *)(puStack_30 + _DAT_c084861c * 0x14) != _DAT_c0848324) {
    clear_selection();
    _DAT_c0848324 = *(int *)(puStack_40 + _DAT_c084861c * 0x14);
  }
  iVar14 = vt_do_kdgkbmode();
  _DAT_c0848328 = (uint)(iVar14 == 3);
  switch(extraout_r2_03 & 0xffff) {
  case 0:
    break;
  case 1:
    iVar5 = sel_pos(iVar2);
    iVar14 = iVar2;
    iVar3 = iVar2;
    while (iVar2 = iVar14, iVar5 == 0x20) {
      iVar14 = sel_pos(iVar2);
      if (iVar14 != 0x20) goto LAB_c055c3ea;
LAB_c055c3ca:
      __aeabi_uidivmod(iVar2,*(undefined4 *)(iVar16 + 0xb4));
      if (extraout_r1_03 == 0) goto LAB_c055c3ec;
      iVar14 = iVar2 + -2;
      iVar3 = iVar2;
    }
    uVar9 = sel_pos(iVar2);
    if ((0xff < uVar9) ||
       ((int)(((uint)(&DAT_c081dbb8)[(uVar9 & 0x1fffff) >> 5] >> (uVar9 & 0x1f)) << 0x1f) < 0))
    goto LAB_c055c3ca;
LAB_c055c3ea:
    iVar2 = iVar3;
LAB_c055c3ec:
    iVar3 = sel_pos(iVar13);
    iVar14 = iVar13;
    while (iVar3 == 0x20) {
      iVar5 = sel_pos(iVar13);
      if (iVar5 != 0x20) goto LAB_c055c43e;
LAB_c055c416:
      __aeabi_uidivmod(iVar13 + 2,*(undefined4 *)(iVar16 + 0xb4));
      if (extraout_r1_04 == 0) goto LAB_c055c256;
      iVar14 = iVar13;
      iVar13 = iVar13 + 2;
    }
    uVar9 = sel_pos(iVar13);
    if ((0xff < uVar9) ||
       ((int)(((uint)(&DAT_c081dbb8)[(uVar9 & 0x1fffff) >> 5] >> (uVar9 & 0x1f)) << 0x1f) < 0))
    goto LAB_c055c416;
LAB_c055c43e:
    iVar13 = iVar14;
    break;
  case 2:
    iVar14 = *(int *)(iVar16 + 0xb4);
    __aeabi_uidivmod(iVar2,iVar14);
    iVar2 = iVar2 - extraout_r1_01;
    __aeabi_uidivmod(iVar13,iVar14);
    iVar13 = (iVar14 + -2 + iVar13) - extraout_r1_02;
    break;
  case 3:
    complement_pos(_DAT_c0848324,iVar13);
    uVar12 = 0;
    goto LAB_c055c23c;
  default:
    uVar12 = 0xffffffea;
    goto LAB_c055c23c;
  }
LAB_c055c256:
  complement_pos(_DAT_c0848324,0xffffffff);
  if (iVar2 < iVar13) {
    uVar12 = *(undefined4 *)(iVar16 + 0xb4);
    __aeabi_idivmod(iVar13,uVar12);
    if (extraout_r1 != 0) {
      iVar14 = iVar13 + 2;
      __aeabi_idivmod(iVar14,uVar12);
      if ((extraout_r1_00 != 0) && (iVar3 = sel_pos(iVar13), iVar3 == 0x20)) {
        iVar5 = sel_pos(iVar14);
        iVar3 = iVar13 + 4;
        while (iVar5 == 0x20) {
          uVar12 = *(undefined4 *)(iVar16 + 0xb4);
          __aeabi_idivmod(iVar14,uVar12);
          if ((extraout_r1_06 == 0) || (__aeabi_idivmod(iVar3,uVar12), extraout_r1_07 == 0)) break;
          iVar5 = sel_pos(iVar3);
          iVar14 = iVar3;
          iVar3 = iVar3 + 2;
        }
        iVar3 = sel_pos(iVar14);
        if (iVar3 == 0x20) {
          iVar13 = iVar14;
        }
      }
    }
  }
  if (DAT_c081dbb4 == -1) {
    invert_screen(_DAT_c0848324,iVar2,(2 - iVar2) + iVar13,1);
  }
  else if (iVar2 == DAT_c081dbb4) {
    if (iVar13 == _DAT_c084832c) {
      uVar12 = 0;
      goto LAB_c055c23c;
    }
    iVar14 = _DAT_c084832c;
    if (iVar13 <= _DAT_c084832c) {
      iVar14 = iVar13;
    }
    invert_screen(_DAT_c0848324,iVar14 + 2);
  }
  else if (iVar13 == _DAT_c084832c) {
    if (iVar2 < DAT_c081dbb4) {
      invert_screen(_DAT_c0848324,iVar2,DAT_c081dbb4 - iVar2,1);
    }
    else {
      invert_screen(_DAT_c0848324,DAT_c081dbb4,iVar2 - DAT_c081dbb4,1);
    }
  }
  else {
    clear_selection();
    invert_screen(_DAT_c0848324,iVar2,(2 - iVar2) + iVar13,1);
  }
  if (_DAT_c0848328 == 0) {
    iVar14 = 1;
  }
  else {
    iVar14 = 3;
  }
  DAT_c081dbb4 = iVar2;
  _DAT_c084832c = iVar13;
  pbVar4 = (byte *)__kmalloc(((iVar13 - iVar2) / 2) * iVar14 + iVar14,0x24000c0);
  if (pbVar4 == (byte *)0x0) {
    printk(&DAT_c0764cec);
    uVar12 = 0xfffffff4;
LAB_c055c238:
    clear_selection();
  }
  else {
    kfree(_DAT_c0848330);
    _DAT_c0848330 = pbVar4;
    if (_DAT_c084832c < DAT_c081dbb4) {
      _DAT_c0848334 = 0;
    }
    else {
      pbVar17 = pbVar4;
      iVar2 = DAT_c081dbb4;
      do {
        iVar13 = iVar2 + 2;
        uVar9 = sel_pos(iVar2);
        bVar1 = (byte)uVar9;
        if (_DAT_c0848328 == 0) {
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
        }
        else {
          if (uVar9 < 0x80) {
            *pbVar4 = bVar1;
            iVar2 = 1;
          }
          else if (uVar9 < 0x800) {
            *pbVar4 = (byte)(uVar9 >> 6) | 0xc0;
            iVar2 = 2;
            pbVar4[1] = bVar1 & 0x3f | 0x80;
          }
          else {
            *pbVar4 = (byte)(uVar9 >> 0xc) | 0xe0;
            pbVar4[1] = (byte)((uVar9 & 0xfff) >> 6) | 0x80;
            pbVar4[2] = bVar1 & 0x3f | 0x80;
            iVar2 = 3;
          }
          pbVar4 = pbVar4 + iVar2;
        }
        pbVar18 = pbVar4;
        if (((uVar9 == 0x20) &&
            (__aeabi_uidivmod(iVar13,*(undefined4 *)(iVar16 + 0xb4)), pbVar18 = pbVar17,
            extraout_r1_05 == 0)) && (pbVar4 != pbVar17)) {
          pbVar4 = pbVar17 + 1;
          *pbVar17 = 0xd;
          pbVar18 = pbVar4;
        }
        pbVar17 = pbVar18;
        iVar2 = iVar13;
      } while (iVar13 <= _DAT_c084832c);
      _DAT_c0848334 = (int)pbVar4 - (int)_DAT_c0848330;
    }
    uVar12 = 0;
  }
LAB_c055c23c:
  console_unlock();
  mutex_unlock(&DAT_c081dbd8);
  return uVar12;
}
