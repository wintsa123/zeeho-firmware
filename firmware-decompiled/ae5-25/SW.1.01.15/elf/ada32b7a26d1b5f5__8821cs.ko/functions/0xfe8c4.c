// 功能：实现 _phy_txgapk_calibrate_8821c：处理相关业务逻辑；调用 printk、_txgapk_backup_8821c、phydm_clear_kfree_to_rf、_txgapk_get_rf_tx_index_8821c、_txgapk_setting_8821c，使用字符串 "%s%sRTW: [RF] [TXGAPK] (1) *dm->band_width = …"，并访问全局量 DAT_001c92f0，根据条件分支处理。
// 名称：_phy_txgapk_calibrate_8821c
// 地址：0xfe8c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_txgapk_calibrate_8821c(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  uint *puVar9;
  byte bVar10;
  undefined1 *puVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  char *pcVar18;
  char cVar19;
  uint *puVar20;
  int local_100;
  int local_f8;
  char local_e5 [5];
  undefined4 uStack_e0;
  int local_dc [7];
  undefined1 uStack_c0;
  undefined4 local_bf;
  undefined2 local_bb;
  undefined1 local_b9;
  undefined1 auStack_b8 [44];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  uint auStack_64 [16];

  auStack_64[8] = 0;
  auStack_64[9] = 0;
  auStack_64[10] = 0;
  auStack_64[0xb] = 0;
  auStack_64[0xc] = 0;
  auStack_64[0xd] = 0;
  auStack_64[0xe] = 0;
  auStack_64[1] = 0;
  auStack_64[2] = 0;
  auStack_64[3] = 0;
  auStack_64[4] = 0;
  auStack_64[5] = 0;
  auStack_64[6] = 0;
  auStack_64[7] = 0;
  local_8c = 0x1b14;
  uStack_88 = 0x1b1c;
  uStack_84 = 0x1b20;
  uStack_80 = 0x1b24;
  local_7c = 0x1b28;
  uStack_78 = 0x1b2c;
  uStack_74 = 0x1b38;
  uStack_70 = 0x1b3c;
  local_6c = 0x1bd6;
  uStack_68 = 0x1bb8;
  auStack_64[0] = 0x1bcc;
  local_bf = 0xa0d1013;
  local_bb = 0x407;
  local_b9 = 1;
  local_dc[0] = 0x26;
  local_dc[1] = 0x25;
  local_dc[2] = 0x24;
  local_dc[3] = 0x23;
  local_dc[4] = 0x22;
  local_dc[5] = 0x21;
  local_dc[6] = 0x20;
  local_e5[0] = -1;
  local_e5[1] = '\0';
  local_e5[2] = '\0';
  local_e5[3] = -2;
  stack0xffffff1f = 0xffffffff;
  uStack_e0._3_1_ = 0xff;
  _LANCHOR1 = '\0';
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] (1) *dm->band_width = %x, *dm->channel =%d, *dm->band_type=%x\n",
           &_LC9,&_LC9,**(undefined1 **)(param_1 + 200),**(undefined1 **)(param_1 + 0xcc),
           **(undefined1 **)(param_1 + 0xbc));
  }
  if ((**(char **)(param_1 + 0x120) != '\0') && (**(char **)(param_1 + 0xbc) == '\x01')) {
    uVar15 = (uint)**(byte **)(param_1 + 200);
    if (uVar15 == 0) {
      if (**(byte **)(param_1 + 0xcc) < 0x40) {
        local_100 = 0;
      }
      else if (**(byte **)(param_1 + 0xcc) < 0x99) {
        local_100 = 0x40;
        uVar15 = 1;
      }
      else {
        uVar15 = 2;
        local_100 = 0x80;
      }
    }
    else if (uVar15 == 1) {
      if (**(byte **)(param_1 + 0xcc) < 0x66) {
        uVar15 = 0;
        local_100 = 0;
      }
      else if (**(byte **)(param_1 + 0xcc) < 0x97) {
        local_100 = 0x40;
      }
      else {
        uVar15 = 2;
        local_100 = 0x80;
      }
    }
    else {
      if (uVar15 != 2) {
        return;
      }
      if (**(byte **)(param_1 + 0xcc) < 0x6a) {
        uVar15 = 0;
        local_100 = 0;
      }
      else if (**(byte **)(param_1 + 0xcc) < 0x9b) {
        local_100 = 0x40;
        uVar15 = 1;
      }
      else {
        local_100 = 0x80;
      }
    }
    if ((&DAT_001c92f0)[uVar15] == '\0') {
      _txgapk_backup_8821c(param_1,auStack_b8,&local_8c,0xb);
      phydm_clear_kfree_to_rf(param_1,0,1);
      puVar11 = &uStack_c0;
      puVar20 = auStack_64 + 7;
      puVar9 = auStack_64;
      puVar5 = puVar20;
      do {
        puVar11 = puVar11 + 1;
        uVar2 = _txgapk_get_rf_tx_index_8821c(param_1,0,*puVar11);
        puVar9 = puVar9 + 1;
        *puVar9 = uVar2;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar2;
      } while (puVar11 != &local_b9);
      iVar12 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [TXGAPK] start txgain1[%x]=0x%x\n",&_LC9,&_LC9,iVar12,
                 auStack_64[iVar12 + 1]);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != 7);
      _txgapk_setting_8821c(param_1,0);
      cVar8 = '\x02';
      cVar7 = '\0';
      cVar19 = '\0';
      do {
        puVar9 = auStack_64 + 8;
        puVar5 = puVar9;
        pcVar18 = local_e5 + uVar15 * 3;
        do {
          puVar16 = puVar5 + 1;
          uVar2 = *puVar16;
          uVar3 = _txgapk_one_shot_8821c(param_1,0,*puVar5 - 2);
          uVar4 = _txgapk_one_shot_8821c(param_1,0,uVar2);
          if (_LANCHOR1 != '\0') {
            _LANCHOR1 = '\0';
          }
          cVar1 = _txgapk_txpower_compare_8821c(param_1,0,uVar3,uVar4,&DAT_001b627c);
          bVar10 = *pcVar18 + cVar1;
          if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [TXGAPK] new psd_detla = %x\n",&_LC9,&_LC9,bVar10);
          }
          if (bVar10 < 0xc) {
            cVar19 = cVar19 + '\x01';
          }
          else if (0x11 < bVar10) {
            cVar19 = cVar19 + '\x01';
          }
          uVar2 = _txgapk_txgap_compenstion_8821c(param_1,0,uVar2,bVar10);
          *puVar16 = uVar2;
          puVar5 = puVar16;
          pcVar18 = pcVar18 + 1;
        } while (puVar16 != auStack_64 + 0xb);
        if (cVar19 == '\0') {
LAB_000feb9a:
          _txgapk_restore_8821c(param_1,auStack_b8,&local_8c,0xb);
          if (((*(uint *)(param_1 + 0x718) & 2) == 0) || (rtw_drv_log_level < 4)) goto LAB_000febb2;
          local_f8 = 1;
          cVar19 = '\0';
          goto LAB_000fed6e;
        }
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [TXGAPK] do 3dB check\n",&_LC9,&_LC9);
        }
        uVar2 = 0;
        do {
          uVar6 = *puVar9;
          uVar14 = uVar2 + 1;
          puVar9 = puVar9 + 1;
          uVar17 = *puVar9;
          if ((uVar6 & 0xff) >> 5 == (uVar17 & 0xff) >> 5) {
            if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [RF] [TXGAPK]skip i=%d, txgain[%x]=0x%x\n",&_LC9,&_LC9,uVar2,uVar14,
                     uVar17);
            }
          }
          else {
            if ((uVar2 & 0xff) == 0) {
              uVar3 = _txgapk_one_shot_8821c(param_1,0,uVar6 - 2);
              uVar4 = _txgapk_one_shot_8821c(param_1,0,uVar17);
              if ((_LANCHOR1 != '\0') && (_LANCHOR1 = '\0', (*(uint *)(param_1 + 0x718) & 2) != 0))
              goto LAB_000fedaa;
LAB_000fec86:
              uVar2 = _txgapk_txpower_compare_8821c(param_1,0,uVar3,uVar4,&DAT_001b627c);
            }
            else {
              uVar3 = _txgapk_one_shot_8821c(param_1,0);
              uVar4 = _txgapk_one_shot_8821c(param_1,0,uVar17);
              if ((_LANCHOR1 != '\0') && (_LANCHOR1 = '\0', (*(uint *)(param_1 + 0x718) & 2) != 0))
              {
LAB_000fedaa:
                _LANCHOR1 = '\0';
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: [RF] [IQK] tmp3= %x, tmp4= %x\n",&_LC9,&_LC9,uVar3,uVar4);
                }
                if ((uVar2 & 0xff) == 0) goto LAB_000fec86;
              }
              uVar2 = _txgapk_txpower_compare_8821c(param_1,0,uVar3,uVar4,&DAT_001b62e8);
            }
            if (uVar2 < 0xb) {
              cVar7 = cVar7 + '\x01';
            }
            else if (0x12 < uVar2) {
              cVar7 = cVar7 + '\x01';
            }
          }
          uVar2 = uVar14;
        } while (uVar14 != 3);
        if (cVar7 == '\0') goto LAB_000feb9a;
        puVar9 = auStack_64;
        puVar5 = puVar20;
        do {
          puVar9 = puVar9 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar9;
        } while (puVar9 != auStack_64 + 7);
        cVar8 = cVar8 + -1;
      } while (cVar8 != '\0');
      _txgapk_restore_8821c(param_1,auStack_b8,&local_8c,0xb);
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        local_f8 = 0;
LAB_000fed6e:
        printk("%s%sRTW: [RF] [TXGAPK]txgapkdone =%x, txgap_changed=0x%x, ref_val =0x%x\n",&_LC9,
               &_LC9,local_f8,cVar19,cVar7);
        if (local_f8 != 0) {
LAB_000febb2:
          odm_set_rf_reg(param_1,0,0xef,0xfffff,0x800);
          piVar13 = &uStack_e0;
          do {
            piVar13 = piVar13 + 1;
            odm_set_rf_reg(param_1,0,0x33,0xfffff,*piVar13 + local_100);
            puVar20 = puVar20 + 1;
            odm_set_rf_reg(param_1,0,0x3f,0xfffff,*puVar20);
          } while (piVar13 != local_dc + 6);
          odm_set_rf_reg(param_1,0,0xef,0xfffff,0);
          (&DAT_001c92f0)[uVar15] = 1;
        }
      }
    }
  }
  return;
}
