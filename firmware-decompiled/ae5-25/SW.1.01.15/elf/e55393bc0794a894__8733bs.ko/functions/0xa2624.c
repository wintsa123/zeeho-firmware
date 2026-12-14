// 功能：实现 phy_load_tx_power_limit：查询、读取或获取所需数据；调用 rtw_regd_exc_list_free、rtw_txpwr_lmt_list_free、printk、s、PHY_ConfigRFWithPowerLimitTableParaFile，使用字符串 "%s%sRTW: ERROR %s():Read Tx power limit befor…"，并访问全局量 LAB_000a292e，根据条件分支处理。
// 名称：phy_load_tx_power_limit
// 地址：0xa2624
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_load_tx_power_limit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined4 *puVar18;
  char *local_78;
  char *local_74;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;

  iVar15 = *(int *)(param_1 + 0x44f0);
  iVar13 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  iVar8 = *(int *)(param_1 + 0x14) + 0x668;
  *(byte *)(iVar15 + 0x3dc4) = *(byte *)(iVar15 + 0x3dc4) & 0xfb;
  rtw_regd_exc_list_free(iVar8);
  rtw_txpwr_lmt_list_free(iVar8);
  if (((*(byte *)(iVar15 + 0x3dc4) & 1) == 0) && (*(char *)(iVar13 + 0x2eeb) != '\x01')) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR %s():Read Tx power limit before target tx power is specify\n",&_LC0,&_LC0
           ,"phy_load_tx_power_limit");
    return 0;
  }
  if ((param_2 == 0) ||
     (iVar13 = PHY_ConfigRFWithPowerLimitTableParaFile(param_1,"TXPWR_LMT.txt"), iVar13 != 1)) {
    iVar13 = odm_config_rf_with_header_file(iVar15 + 0x3e98,1,0);
    if (iVar13 != 0) {
      if (rtw_drv_log_level < 2) {
        return 0;
      }
      printk("%s%sRTW: ERROR %s():Read Tx power limit fail\n",&_LC0,&_LC0,"phy_load_tx_power_limit")
      ;
      return 0;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: default power limit loaded\n",&_LC0,&_LC0);
    }
    *(byte *)(iVar15 + 0x3dc4) = *(byte *)(iVar15 + 0x3dc4) & 0xf7;
  }
  else {
    *(byte *)(iVar15 + 0x3dc4) = *(byte *)(iVar15 + 0x3dc4) | 8;
  }
  iVar13 = *(int *)(param_1 + 0x14) + 0xa8c;
  mutex_lock_interruptible(iVar13);
  iVar9 = *(int *)(param_1 + 0x14);
  uVar10 = (uint)(byte)(*(char *)(iVar9 + 1) - 6);
  if (uVar10 < 0x20) {
    if ((0xe003fe3fU >> uVar10 & 1) == 0) goto LAB_000a292e;
  }
  else if (5 < (byte)(*(char *)(iVar9 + 1) - 0x2aU)) goto LAB_000a292e;
  iVar5 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar9 + 0xaba) = 0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_6c = 0;
  puVar18 = *(undefined4 **)(iVar9 + 0xaa4);
  while (iVar2 = rtw_end_of_queue_search(iVar9 + 0xaa4,puVar18), iVar2 == 0) {
    puVar11 = (undefined4 *)*puVar18;
    pcVar17 = (char *)(puVar18 + 0xa3);
    uVar10 = 0;
    do {
      iVar2 = 0;
      local_74 = pcVar17;
      do {
        local_78 = local_74;
        iVar16 = 1;
        cVar7 = '\x02';
        do {
          if ((uVar10 & 0xff) < 2) {
            if (cVar7 == '\x02') {
              iVar12 = 3;
            }
            else {
              if (cVar7 != '\x03') goto LAB_000a282c;
              iVar12 = 2;
            }
            iVar1 = 0;
            pcVar4 = local_78;
            do {
              uVar14 = (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
              if ((int)pcVar4[iVar12 * 0xc4 + iVar16 * -0xc4 + -0xc4] != uVar14) {
                if (cVar7 == '\x02') {
                  local_64 = local_64 + 1;
                  if (uVar14 == (int)*pcVar4) {
                    if (iVar12 == 3) {
                      local_6c = local_6c + 1;
                    }
                    goto LAB_000a27d2;
                  }
                }
                else if ((cVar7 == '\x03') && (local_60 = local_60 + 1, uVar14 == (int)*pcVar4)) {
                  if (iVar12 == 2) {
                    local_68 = local_68 + 1;
                  }
LAB_000a27d2:
                  *(char *)((int)puVar18 +
                           iVar1 + (iVar16 * 0x31 + uVar10 * 0x93 + iVar2) * 4 + 0x1c8) =
                       pcVar4[iVar12 * 0xc4 + iVar16 * -0xc4 + -0xc4];
                }
              }
              iVar1 = iVar1 + 1;
              pcVar4 = pcVar4 + 1;
            } while (iVar1 != 4);
          }
LAB_000a282c:
          cVar7 = cVar7 + '\x01';
          iVar16 = iVar16 + 1;
          local_78 = local_78 + 0xc4;
        } while (cVar7 != '\x04');
        iVar2 = iVar2 + 1;
        local_74 = local_74 + 4;
      } while (iVar2 != 0x31);
      uVar10 = uVar10 + 1;
      pcVar17 = pcVar17 + 0x24c;
    } while (uVar10 != 4);
    puVar18 = puVar11;
  }
  if (local_6c != 0 && local_6c == local_64) {
    *(byte *)(iVar9 + 0xaba) = *(byte *)(iVar9 + 0xaba) | 2;
  }
  if (local_68 != 0 && local_68 == local_60) {
    *(byte *)(iVar9 + 0xaba) = *(byte *)(iVar9 + 0xaba) | 1;
  }
LAB_000a292e:
  iVar5 = *(int *)(param_1 + 0x14);
  iVar9 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar5 + 0xab8) = 0;
  *(undefined1 *)(iVar5 + 0xab9) = 0;
  puVar18 = *(undefined4 **)(iVar5 + 0xaa4);
  do {
    iVar2 = rtw_end_of_queue_search(iVar5 + 0xaa4,puVar18);
    if (iVar2 != 0) {
      mutex_unlock(iVar13);
      rtw_txpwr_init_regd(iVar8);
      *(byte *)(iVar15 + 0x3dc4) = *(byte *)(iVar15 + 0x3dc4) | 4;
      return 1;
    }
    puVar11 = (undefined4 *)*puVar18;
    uVar10 = 0;
    iVar2 = 0;
    do {
      iVar16 = (int)puVar18 + iVar2;
      uVar14 = 0;
      do {
        iVar12 = iVar16;
        do {
          if ((int)*(char *)(iVar12 + 8) != (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
            if ((uVar10 & 0xff) == 0) {
              *(byte *)(iVar5 + 0xab8) = *(byte *)(iVar5 + 0xab8) | (byte)(1 << (uVar14 & 0xff));
            }
            else {
              *(byte *)(iVar5 + 0xab8) = *(byte *)(iVar5 + 0xab8) | (byte)(0x10 << (uVar14 & 0xff));
            }
            break;
          }
          iVar12 = iVar12 + 4;
        } while (iVar12 != iVar16 + 0x38);
        uVar14 = uVar14 + 1;
        iVar16 = iVar16 + 1;
      } while (uVar14 != 4);
      uVar10 = uVar10 + 1;
      iVar2 = iVar2 + 0x38;
    } while (uVar10 != 2);
    puVar6 = (undefined1 *)((int)puVar18 + 0x41);
    do {
      uVar10 = 1;
      puVar3 = puVar6;
      do {
        if (((uint)*(byte *)(iVar5 + 0xab8) & 0x10 << (uVar10 & 0xff)) == 0) {
          *puVar3 = puVar3[0x38];
        }
        uVar10 = uVar10 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar10 != 4);
      puVar6 = puVar6 + 4;
    } while ((undefined1 *)((int)puVar18 + 0x79) != puVar6);
    uVar10 = 0;
    do {
      iVar2 = uVar10 + (int)puVar18;
      do {
        if ((int)*(char *)(iVar2 + 0x1c8) != (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
          *(byte *)(iVar5 + 0xab9) = (byte)(0x10 << (uVar10 & 0xff)) | *(byte *)(iVar5 + 0xab9);
          break;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)puVar18 + uVar10 + 0xc4);
      uVar10 = uVar10 + 1;
    } while (uVar10 != 4);
    puVar6 = (undefined1 *)((int)puVar18 + 0x1c9);
    do {
      uVar10 = 1;
      puVar3 = puVar6;
      do {
        if (((uint)*(byte *)(iVar5 + 0xab9) & 0x10 << (uVar10 & 0xff)) == 0) {
          *puVar3 = puVar3[0xc4];
        }
        uVar10 = uVar10 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar10 != 4);
      puVar6 = puVar6 + 4;
    } while ((undefined1 *)((int)puVar18 + 0x28d) != puVar6);
    puVar18 = puVar11;
  } while( true );
}
