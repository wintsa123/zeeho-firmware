// 功能：实现 phydm_cmd_parser：处理相关业务逻辑；调用 memset、snprintf、strcmp、sscanf、halrf_cmd_parser，使用字符串 "GET, nothing to print "，并访问全局量 LAB_000ccdc0，按多分支选择处理路径。
// 名称：phydm_cmd_parser
// 地址：0xccd98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cmd_parser(int param_1,char *param_2,int param_3,int param_4,char *param_5,size_t param_6
                     )

{
  int iVar1;
  char *__s1;
  int iVar2;
  uchar local_51;
  uint local_50;
  int local_4c [10];
  uint local_24 [2];

  local_24[0] = 0;
  memset(local_4c,0,0x28);
  if (param_4 == 0) {
    if (param_6 == 0) {
      return;
    }
    snprintf(param_5,param_6,"GET, nothing to print\n");
    return;
  }
  if (param_6 == 0) {
    if (param_3 != 0) {
LAB_000ccdc0:
      __s1 = &phy_dm_ary;
      iVar2 = 0;
      do {
        iVar1 = strcmp(__s1,param_2);
        if (iVar1 == 0) {
          if (iVar2 != 0x3d) {
            switch((&DAT_001b5548)[iVar2 * 0x11]) {
            case 0:
              goto switchD_000cce74_caseD_0;
            case 1:
              local_50 = 0;
              sscanf(param_2 + 0x10,"%d",&local_50);
              if (local_24[0] < param_6) {
                iVar2 = snprintf(param_5 + local_24[0],param_6 - local_24[0],"Decimal value = %d\n",
                                 local_50);
                local_24[0] = local_24[0] + iVar2;
              }
              sscanf(param_2 + 0x20,"%x",&local_50);
              if (local_24[0] < param_6) {
                iVar2 = snprintf(param_5 + local_24[0],param_6 - local_24[0],"Hex value = 0x%x\n",
                                 local_50);
                local_24[0] = local_24[0] + iVar2;
              }
              sscanf(param_2 + 0x30,"%c",&local_51);
              if (param_6 <= local_24[0]) {
                return;
              }
              iVar2 = snprintf(param_5 + local_24[0],param_6 - local_24[0],"Char = %c\n",local_51);
              local_24[0] = iVar2 + local_24[0];
              if (local_24[0] < param_6) {
                snprintf(param_5 + local_24[0],param_6 - local_24[0],"String = %s\n",param_2 + 0x40)
                ;
                return;
              }
              return;
            case 2:
              halrf_cmd_parser(param_1,param_2,local_24,param_5,&param_6,param_3);
              return;
            case 3:
              phydm_dig_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 4:
              phydm_ra_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 5:
              phydm_basic_profile(param_1,local_24,param_5,&param_6);
              return;
            case 6:
            case 7:
            case 0xe:
            case 0x15:
            case 0x22:
            case 0x28:
            case 0x29:
            case 0x2e:
            case 0x30:
            case 0x37:
            case 0x38:
              return;
            case 8:
              phydm_debug_trace(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 9:
              phydm_mp_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 10:
              phydm_fw_debug_trace(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0xb:
              phydm_supportability_en(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0xc:
              phydm_get_txagc(param_1,local_24,param_5,&param_6);
              return;
            case 0xd:
              phydm_set_txagc_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0xf:
              phydm_bw_ch_adjust(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x10:
              phydm_config_trx_path(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x11:
              phydm_la_cmd(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x12:
              phydm_dump_reg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x13:
              phydm_auto_dbg_console(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x14:
              phydm_dd_dbg_dump(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x16:
              phydm_show_rx_rate(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x17:
              phydm_nbi_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x18:
              phydm_csi_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x19:
              phydm_dfs_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1a:
              phydm_dfs_hist_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1b:
              phydm_nhm_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1c:
              phydm_clm_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1d:
              phydm_fahm_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1e:
              phydm_env_mntr_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x1f:
              phydm_bb_hw_dbg_info(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x20:
              phydm_h2C_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x21:
              phydm_ext_rf_element_ctrl(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x23:
              phydm_psd_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x24:
              phydm_print_dbgport(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x25:
              sscanf(param_2 + 0x10,"%d",local_4c);
              if (local_4c[0] == 1) {
                *(undefined1 *)(param_1 + 0x137a) = 1;
                if (local_24[0] < param_6) {
                  snprintf(param_5 + local_24[0],param_6 - local_24[0],
                           "Dynamic HT-STF Gain Control is Disable\n");
                  return;
                }
                return;
              }
              *(undefined1 *)(param_1 + 0x137a) = 0;
              if (local_24[0] < param_6) {
                snprintf(param_5 + local_24[0],param_6 - local_24[0],
                         "Dynamic HT-STF Gain Control is Enable\n");
                return;
              }
              return;
            case 0x26:
              phydm_cfo_tracking_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x27:
              phydm_adaptivity_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x2a:
              phydm_show_sta_info(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x2b:
              phydm_pause_func_console(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x2c:
              phydm_per_tone_evm(param_1,param_2,local_24,param_5,&param_6);
              return;
            default:
              if (local_24[0] < param_6) {
                snprintf(param_5 + local_24[0],param_6 - local_24[0],"Do not support this command\n"
                        );
                return;
              }
              return;
            case 0x2f:
              phydm_get_anapar_table(param_1,local_24,param_5,&param_6);
              return;
            case 0x31:
              phydm_bf_debug(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x32:
              phydm_reg_monitor(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x33:
              phydm_physts_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x34:
              phydm_crc32_cnt_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x36:
              phydm_pmac_tx_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x39:
              phydm_ifs_clm_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x3a:
              phydm_enhance_mntr_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            case 0x3b:
              phydm_get_csi_table(param_1,local_24,param_5,&param_6);
              return;
            case 0x3c:
              phydm_edcca_clm_dbg(param_1,param_2,local_24,param_5,&param_6);
              return;
            }
          }
          break;
        }
        iVar2 = iVar2 + 1;
        __s1 = __s1 + 0x11;
      } while (iVar2 != 0x3d);
      if (local_24[0] < param_6) {
        snprintf(param_5 + local_24[0],param_6 - local_24[0],"PHYDM command not found!\n");
        return;
      }
      return;
    }
  }
  else {
    snprintf(param_5,param_6,"\n");
    local_24[0] = local_24[0] + 1;
    if (param_3 != 0) goto LAB_000ccdc0;
switchD_000cce74_caseD_0:
    if (local_24[0] < param_6) {
      iVar2 = snprintf(param_5 + local_24[0],param_6 - local_24[0],"BB cmd ==>\n");
      local_24[0] = local_24[0] + iVar2;
    }
  }
  iVar2 = 0;
  do {
    if (local_24[0] < param_6) {
      iVar1 = snprintf(param_5 + local_24[0],param_6 - local_24[0],"  %-5d: %s\n",iVar2,
                       &DAT_001b555a + iVar2 * 0x11);
      local_24[0] = local_24[0] + iVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x3b);
  return;
}
