// 功能：功能未能确认；可见对 __memzero、hal_i2cm_reset 的调用。
// 名称：sp_i2cm_read
// 地址：0xc05eeb60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 sp_i2cm_read(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined1 auStack_5c [20];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  bVar1 = DAT_c084ab7c;
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (*param_1 != 0) {
    return 2;
  }
  uVar7 = (uint)DAT_c084ab7c;
  if (uVar7 == 0) {
    __memzero(&DAT_c084ab50,0x34);
    DAT_c084ab7c = 1;
    uVar9 = param_1[4];
    uVar10 = param_1[5];
    uVar6 = (uint)(0x20 < uVar9);
    if (param_1[3] == 0) {
      uVar6 = 0;
    }
    _DAT_c084ab64 = uVar7;
    if (uVar6 == 0) {
      if (uVar10 < 0x10000) {
        _DAT_c084ab6c = uVar10 & 0xf;
        bVar12 = 0xf < uVar10;
        _DAT_c084ab68 = uVar10 >> 4;
        if (!bVar12) {
          unaff_r8 = 0;
        }
        _DAT_c084ab80 = param_1[7];
        if (bVar12) {
          unaff_r8 = 0xffffffff;
        }
        uVar8 = 0;
        _DAT_c084ab50 = 1;
        if (bVar12) {
          uVar8 = 0x80008000;
        }
        _DAT_c084ab70 = uVar6;
        _DAT_c084ab74 = uVar10;
        _DAT_c084ab78 = uVar6;
        hal_i2cm_reset(*param_1);
        hal_i2cm_clock_freq_set(*param_1,param_1[1]);
        hal_i2cm_slave_addr_set(*param_1,param_1[2]);
        hal_i2cm_scl_delay_set(*param_1,0);
        hal_i2cm_trans_cnt_set(*param_1,uVar9,uVar10);
        hal_i2cm_active_mode_set(*param_1,0);
        if (param_1[3] == 0) {
          hal_i2cm_rw_mode_set(*param_1,1);
        }
        else {
          if (uVar9 != 0) {
            iVar4 = param_1[6];
            puVar5 = (undefined1 *)(iVar4 + -1);
            puVar3 = &uStack_48;
            do {
              puVar5 = puVar5 + 1;
              *(undefined1 *)puVar3 = *puVar5;
              puVar3 = (undefined4 *)((int)puVar3 + 1);
            } while (puVar5 != (undefined1 *)((uVar9 - 1) + iVar4));
          }
          hal_i2cm_data_set(*param_1,&uStack_48);
          hal_i2cm_rw_mode_set(*param_1,2);
        }
        hal_i2cm_int_en0_set(*param_1,0x132);
        hal_i2cm_int_en1_set(*param_1,uVar8);
        hal_i2cm_int_en2_set(*param_1,unaff_r8);
        hal_i2cm_manual_trigger(*param_1);
        if (DAT_c084ab54 == '\0') {
          iVar4 = 0x14;
          init_wait_entry(auStack_5c);
          prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_5c,2);
          bVar12 = false;
          bVar11 = false;
          if (DAT_c084ab54 != '\0') {
            bVar11 = true;
          }
          do {
            if (bVar11 || bVar12) {
              finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_5c);
              if (iVar4 != 0) goto LAB_c05eec8e;
              printk(&DAT_c077c030);
              uVar2 = 4;
              goto LAB_c05eec92;
            }
            iVar4 = schedule_timeout(iVar4);
            prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_5c,2);
            bVar12 = iVar4 == 0;
            bVar11 = DAT_c084ab54 != '\0';
          } while (!bVar12 || !bVar11);
          finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_5c);
        }
LAB_c05eec8e:
        uVar2 = DAT_c084ab7d;
LAB_c05eec92:
        _DAT_c084ab50 = 4;
        DAT_c084ab7c = 0;
      }
      else {
        DAT_c084ab7c = 0;
        printk(&DAT_c077c07c,uVar10);
        uVar2 = 3;
      }
    }
    else {
      DAT_c084ab7c = bVar1;
      printk(&DAT_c077bfb4,uVar9);
      uVar2 = 3;
    }
  }
  else {
    printk(&DAT_c077bf94);
    uVar2 = 1;
  }
  return uVar2;
}
