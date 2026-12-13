// 功能：功能未能确认；可见对 __memzero、hal_i2cm_reset 的调用。
// 名称：sp_i2cm_write
// 地址：0xc05eed68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 sp_i2cm_write(int *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 auStack_54 [20];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  bVar2 = DAT_c084ab7c;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (*param_1 != 0) {
    return 2;
  }
  uVar9 = (uint)DAT_c084ab7c;
  if (uVar9 == 0) {
    __memzero(&DAT_c084ab50,0x34);
    DAT_c084ab7c = 1;
    uVar8 = param_1[4];
    _DAT_c084ab64 = uVar9;
    if (uVar8 < 0x10000) {
      if (uVar8 < 0x21) {
        _DAT_c084ab70 = uVar8;
        if (uVar8 == 0) {
          uVar10 = 0x132;
          uVar9 = 0;
        }
        else {
          iVar4 = param_1[6];
          puVar6 = (undefined1 *)(iVar4 + -1);
          puVar5 = &uStack_40;
          do {
            puVar6 = puVar6 + 1;
            *(undefined1 *)puVar5 = *puVar6;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          } while (puVar6 != (undefined1 *)((uVar8 - 1) + iVar4));
          uVar10 = 0x132;
          uVar9 = 0;
        }
      }
      else {
        uVar9 = uVar8 - 0x20 >> 2;
        if ((uVar8 & 3) != 0) {
          uVar9 = uVar9 + 1;
        }
        puVar6 = (undefined1 *)(param_1[6] + -1);
        puVar5 = &uStack_40;
        do {
          puVar6 = puVar6 + 1;
          puVar7 = (undefined4 *)((int)puVar5 + 1);
          *(undefined1 *)puVar5 = *puVar6;
          puVar5 = puVar7;
        } while (puVar7 != (undefined4 *)(auStack_54 + 0x34));
        _DAT_c084ab70 = 0x20;
        if (uVar9 == 0) {
          uVar10 = 0x132;
        }
        else {
          uVar10 = 0x172;
        }
      }
      _DAT_c084ab80 = param_1[6];
      _DAT_c084ab50 = 0;
      _DAT_c084ab68 = uVar9;
      _DAT_c084ab74 = uVar8;
      hal_i2cm_reset(*param_1);
      hal_i2cm_clock_freq_set(*param_1,param_1[1]);
      hal_i2cm_slave_addr_set(*param_1,param_1[2]);
      hal_i2cm_scl_delay_set(*param_1,0);
      hal_i2cm_trans_cnt_set(*param_1,uVar8,0);
      hal_i2cm_active_mode_set(*param_1,0);
      hal_i2cm_rw_mode_set(*param_1,0);
      hal_i2cm_data_set(*param_1,&uStack_40);
      if (uVar9 == 0) {
        hal_i2cm_int_en0_set(*param_1,uVar10);
        hal_i2cm_manual_trigger(*param_1);
      }
      else {
        hal_i2cm_int_en0_with_thershold_set(*param_1,uVar10,4);
        hal_i2cm_manual_trigger(*param_1);
      }
      if (DAT_c084ab54 == '\0') {
        init_wait_entry(auStack_54,0);
        iVar4 = 1000;
        prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_54,2);
        bVar11 = false;
        bVar1 = false;
        if (DAT_c084ab54 != '\0') {
          bVar11 = true;
        }
        do {
          if (bVar11 || bVar1) {
            finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_54);
            if (iVar4 != 0) goto LAB_c05eee86;
            printk(&DAT_c077c054);
            uVar3 = 4;
            goto LAB_c05eee8a;
          }
          iVar4 = schedule_timeout(iVar4);
          prepare_to_wait_event(*param_1 * 8 + -0x3f7b54b8,auStack_54,2);
          bVar11 = DAT_c084ab54 != '\0';
          bVar1 = iVar4 == 0;
        } while (!bVar1 || !bVar11);
        finish_wait(*param_1 * 8 + -0x3f7b54b8,auStack_54);
      }
LAB_c05eee86:
      uVar3 = DAT_c084ab7d;
LAB_c05eee8a:
      _DAT_c084ab50 = 4;
      DAT_c084ab7c = 0;
    }
    else {
      DAT_c084ab7c = bVar2;
      printk(&DAT_c077bfb4,uVar8);
      uVar3 = 3;
    }
  }
  else {
    printk(&DAT_c077bf94);
    uVar3 = 1;
  }
  return uVar3;
}
