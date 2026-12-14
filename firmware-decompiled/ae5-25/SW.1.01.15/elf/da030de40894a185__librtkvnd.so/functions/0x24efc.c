// 功能：实现 hw_config_cback：处理相关业务逻辑；调用 bw_debug、s、FUN_00024584、get_patch_entry、FUN_00024280，使用字符串 "sync timeout"，并访问全局量 LAB_00025080，按多分支选择处理路径。
// 名称：hw_config_cback
// 地址：0x24efc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void hw_config_cback(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  size_t __n;
  undefined4 *puVar8;
  undefined1 uVar9;
  short sVar10;
  char *pcVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  undefined4 *puVar13;
  short sVar14;
  uint uVar15;
  short *psVar16;
  char cVar17;
  char cVar18;

  if (param_1 != 0) {
    sVar14 = *(short *)(param_1 + 0xb);
    cVar17 = *(char *)(param_1 + 0xd);
    if (sVar14 == -0x312) {
      if (cVar17 != '\0') {
        if (cVar17 == '\x03') {
          pcVar11 = "sync timeout";
        }
        else {
          pcVar11 = "success";
        }
        bw_debug(stdout,"%s, status = %s(%d), ","hw_config_cback",pcVar11,cVar17);
        if (bt_vendor_cbacks == 0) {
          return;
        }
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
        if (rtkbt_auto_restart == '\0') {
          return;
        }
        if (bt_vendor_cbacks == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 4);
        param_1 = 1;
        goto LAB_00025080;
      }
      goto LAB_00024f2a;
    }
    bVar1 = cVar17 == '\0';
    if (cVar17 == '\0' || sVar14 == -0x393) goto LAB_00024f32;
    if (bt_vendor_cbacks == 0) {
      bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    }
    else {
      (**(code **)(bt_vendor_cbacks + 0x18))();
      bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    }
joined_r0x00024fbe:
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    goto LAB_0002501a;
  }
  sVar14 = 0;
LAB_00024f2a:
  bVar1 = true;
  cVar17 = '\0';
LAB_00024f32:
  if (bt_vendor_cbacks == 0) {
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    goto joined_r0x00024fbe;
  }
  puVar4 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar4 == (undefined8 *)0x0) {
LAB_00025092:
    if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    if (puVar4 != (undefined8 *)0x0) goto LAB_000250e4;
    goto LAB_0002501a;
  }
  *puVar4 = 0x2000;
  iVar5 = bt_vendor_cbacks;
  switch(hw_cfg_cb[0xe]) {
  case 1:
    puVar4[1] = 0x802804381005fc61;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    hw_cfg_cb[0xe] = 0xf;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 2:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00025092;
    uVar9 = *(undefined1 *)(param_1 + 0xe);
    cVar18 = *(char *)(param_1 + 0xf);
    hw_cfg_cb._24_2_ = *(undefined2 *)(param_1 + 0xe);
    hw_cfg_cb._8_2_ = *(short *)(param_1 + 0x14);
    if (hw_cfg_cb._8_2_ == 0x1200) {
      hw_cfg_cb[0xe] = 5;
      uVar7 = 0x1200;
      goto LAB_00025552;
    }
    hw_cfg_cb[0xe] = 3;
    *(undefined2 *)((int)puVar4 + 2) = 3;
LAB_000252ce:
    *(undefined1 *)(puVar4 + 1) = 0x6d;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)((int)puVar4 + 10) = 0;
    iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc6d,puVar4,hw_config_cback);
    iVar6 = bt_vendor_cbacks;
    goto joined_r0x000252f4;
  case 3:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0xf] = *(byte *)(param_1 + 0xe);
    }
    else {
      if (cVar17 != '\x01') goto LAB_00025092;
      hw_cfg_cb[0xf] = 0;
    }
    iVar5 = FUN_00024584(0);
    if (iVar5 < 2) {
      hw_cfg_cb[0xe] = 5;
      uVar9 = hw_cfg_cb[0x18];
      uVar7 = hw_cfg_cb._8_2_;
      cVar18 = hw_cfg_cb[0x19];
      goto LAB_00025552;
    }
    hw_cfg_cb[0xe] = 4;
    *(undefined1 *)(puVar4 + 1) = 0x61;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    uVar7 = hw_cfg_cb._8_2_;
    *(undefined1 *)((int)puVar4 + 10) = 5;
    if (uVar7 == -0x789f) {
      *(undefined1 *)((int)puVar4 + 0xb) = 0x20;
      *(undefined1 *)((int)puVar4 + 0xc) = 0xa4;
      uVar9 = 0xa0;
    }
    else {
      *(undefined1 *)((int)puVar4 + 0xb) = 0x10;
      *(undefined1 *)((int)puVar4 + 0xc) = 0xa6;
      uVar9 = 0xad;
    }
    iVar5 = bt_vendor_cbacks;
    *(undefined1 *)((int)puVar4 + 0xd) = uVar9;
    *(undefined1 *)((int)puVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + 0xf) = 0xb0;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 4:
    if (param_1 == 0) {
LAB_00025692:
      bw_debug(stdout,"%s, buffer is null","hw_config_cback");
      goto LAB_000256a6;
    }
    if (cVar17 == '\0') {
      if (hw_cfg_cb._8_2_ == -0x789f) {
        hw_cfg_cb[0x1a] = *(byte *)(param_1 + 0x10) & 0xf;
      }
      else {
        hw_cfg_cb[0x1a] = *(byte *)(param_1 + 0xe) & 0xf;
        if (((hw_cfg_cb._8_2_ == -0x77ae) && (hw_cfg_cb[0x19] == '\v')) &&
           ((hw_cfg_cb[0x1a] - 6 & 0xfb) == 0)) {
          hw_cfg_cb[0xf] = *(byte *)(param_1 + 0xf) & 0xf;
        }
      }
      iVar6 = FUN_00024584(1);
      iVar5 = bt_vendor_cbacks;
      if (iVar6 < 2) {
        hw_cfg_cb[0xe] = 5;
        uVar9 = hw_cfg_cb[0x18];
        uVar7 = hw_cfg_cb._8_2_;
        cVar18 = hw_cfg_cb[0x19];
        goto LAB_00025552;
      }
    }
joined_r0x000250c4:
    if (iVar5 != 0) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    goto LAB_000250cc;
  case 5:
    uVar9 = hw_cfg_cb[0x18];
    uVar7 = hw_cfg_cb._8_2_;
    cVar18 = hw_cfg_cb[0x19];
LAB_00025552:
    uVar15 = (uint)hw_cfg_cb[0x1a];
    psVar16 = &DAT_00040650;
    bw_debug(stdout,
             "get_patch_entry(lmp_subversion:0x%x hci_vesion:0x%x cfg->hci_revision:0x%x chip_type:0x%x)\n"
             ,uVar7,uVar9,cVar18,uVar15);
    if (DAT_00040650 != 0) {
      sVar10 = DAT_00040650;
      do {
        if ((((sVar10 == hw_cfg_cb._8_2_) &&
             ((*(uint *)(psVar16 + 2) == 0xffffffff ||
              ((*(uint *)(psVar16 + 2) & 1 << hw_cfg_cb[0x18]) != 0)))) &&
            ((*(uint *)(psVar16 + 4) == 0xffffffff ||
             ((*(uint *)(psVar16 + 4) & 1 << hw_cfg_cb[0x19]) != 0)))) &&
           ((*(uint *)(psVar16 + 6) == 0xffffffff ||
            ((*(uint *)(psVar16 + 6) & 1 << hw_cfg_cb[0x1a]) != 0)))) break;
        psVar16 = psVar16 + 0x14;
        sVar10 = *psVar16;
      } while (sVar10 != 0);
    }
    bw_debug(stdout,"get_patch_entry return(patch_name:%s config_name:%s mac_offset:0x%x)\n",
             *(undefined4 *)(psVar16 + 0xc),*(undefined4 *)(psVar16 + 0xe),psVar16[0x10],uVar15);
    if (*psVar16 == 0) {
      bw_debug(stdout,"get patch entry error");
      goto LAB_00025092;
    }
    hw_cfg_cb._0_4_ = *(undefined4 *)(psVar16 + 0x12);
    hw_cfg_cb._32_4_ = FUN_00024280(*(undefined4 *)(psVar16 + 0xe),psVar16[0x10]);
    if (hw_cfg_cb._32_4_ == 0) {
      bw_debug(stdout,"Get Config file fail, just use efuse settings");
    }
    FUN_00024664(psVar16,hw_cfg_cb._44_4_);
    hw_cfg_cb._28_4_ = rtk_get_bt_firmware(0x497e8,*(undefined4 *)(psVar16 + 0xc));
    if ((int)hw_cfg_cb._28_4_ < 0) {
      bw_debug(stdout,"Get BT firmware fail");
      hw_cfg_cb._28_4_ = 0;
      if (hw_cfg_cb[0x41] == 2) goto LAB_00025918;
      goto LAB_000253e0;
    }
    hw_cfg_cb._16_8_ = *(undefined8 *)(psVar16 + 8);
    uVar15 = rtk_get_fw_parsing_rule(hw_cfg_cb._28_4_ + -5 + hw_cfg_cb._40_4_);
    iVar5 = bt_vendor_cbacks;
    hw_cfg_cb[0x41] = (byte)uVar15;
    if (uVar15 != 2) goto LAB_000253d8;
    hw_cfg_cb[0xe] = 0xe;
    puVar4[1] = 0xb000ada41005fc61;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 6:
    if (hw_cfg_cb._4_4_ == baudrates._0_4_) {
      iVar5 = 0;
LAB_0002577a:
      iVar5 = *(int *)(baudrates + iVar5 * 8 + 4);
      if (iVar5 == 4000000) {
        uVar9 = 0xf;
      }
      else if (iVar5 == 3000000) {
        uVar9 = 0xe;
      }
      else if (iVar5 == 2000000) {
        uVar9 = 0xd;
      }
      else if (iVar5 == 1500000) {
        uVar9 = 0xc;
      }
      else if (iVar5 == 1000000) {
        uVar9 = 0xb;
      }
      else if (iVar5 == 0xe1000) {
        uVar9 = 10;
      }
      else if (iVar5 == 0x70800) {
        uVar9 = 9;
      }
      else if (iVar5 == 0x38400) {
        uVar9 = 8;
      }
      else {
        if (iVar5 == 0x1c200) goto LAB_000251b0;
        uVar9 = hw_cfg_cb[0xe];
        if (iVar5 != 0xe100) {
          if (iVar5 == 0x4b00) {
            uVar9 = 5;
          }
          else if (iVar5 == 0x2580) {
            uVar9 = 4;
          }
          else if (iVar5 == 0x4b0) {
            uVar9 = 2;
          }
          else if (iVar5 == 600) {
            uVar9 = 1;
          }
          else {
            bw_debug(stdout,"userial vendor: unsupported baud speed %d");
            uVar9 = 7;
          }
        }
      }
    }
    else {
      if (hw_cfg_cb._4_4_ == baudrates._8_4_) {
        iVar5 = 1;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._16_4_) {
        iVar5 = 2;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._24_4_) {
        iVar5 = 3;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._32_4_) {
        iVar5 = 4;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._40_4_) {
        iVar5 = 5;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._48_4_) {
        iVar5 = 6;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._56_4_) {
        iVar5 = 7;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._64_4_) {
        iVar5 = 8;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._72_4_) {
        iVar5 = 9;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._80_4_) {
        iVar5 = 10;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._88_4_) {
        iVar5 = 0xb;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._96_4_) {
        iVar5 = 0xc;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._104_4_) {
        iVar5 = 0xd;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._112_4_) {
        iVar5 = 0xe;
        goto LAB_0002577a;
      }
LAB_000251b0:
      uVar9 = 7;
    }
    userial_vendor_set_baud(uVar9);
LAB_000251b6:
    if ((int)((uint)hw_cfg_cb[0x3a] << 0x18) < 0) goto LAB_000251be;
  case 0xc:
switchD_00024f66_caseD_c:
    uVar2 = hw_cfg_cb._48_4_;
    uVar15 = (uint)(ushort)hw_cfg_cb._54_2_;
    if (sVar14 == -0x3e0) {
      bVar3 = *(byte *)(param_1 + 0xe);
      uVar12 = uVar15 + 1;
      uVar15 = uVar12 & 0xffff;
      hw_cfg_cb._54_2_ = SUB42(uVar12,0);
      if ((int)((uint)bVar3 << 0x18) < 0) {
        free((void *)hw_cfg_cb._48_4_);
        hw_cfg_cb._36_4_ = 0;
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        h5_init_datatrans_flag = 0;
        if (bt_vendor_cbacks == 0) {
          hw_cfg_cb[0xe] = 0;
          h5_init_datatrans_flag = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 0x18);
LAB_00025080:
                    /* WARNING: Could not recover jumptable at 0x00025086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1);
        return;
      }
    }
    else {
      bVar3 = 0;
    }
    if (uVar15 < (ushort)hw_cfg_cb._52_2_) {
      bVar3 = 0;
      if (uVar15 != 0) {
        bVar3 = (char)((uVar15 - 1) % 0x7f) + 1;
      }
      if ((ushort)hw_cfg_cb._52_2_ - 1 == uVar15) {
        __n = (size_t)hw_cfg_cb[0x39];
        bVar3 = bVar3 | 0x80;
        cVar17 = hw_cfg_cb[0x39] + 1;
        sVar14 = hw_cfg_cb[0x39] + 4;
        hw_cfg_cb[0x38] = hw_cfg_cb[0x39];
      }
      else {
        sVar14 = 0x100;
        __n = 0xfc;
        cVar17 = -3;
        hw_cfg_cb[0x38] = 0xfc;
      }
    }
    else {
      __n = (size_t)hw_cfg_cb[0x38];
      cVar17 = hw_cfg_cb[0x38] + 1;
      sVar14 = hw_cfg_cb[0x38] + 4;
    }
    *(char *)((int)puVar4 + 10) = cVar17;
    *(byte *)((int)puVar4 + 0xb) = bVar3;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)(puVar4 + 1) = 0x20;
    memcpy((void *)((int)puVar4 + 0xc),(void *)(uVar15 * 0xfc + uVar2),__n);
    *(short *)((int)puVar4 + 2) = sVar14;
    hw_cfg_cb[0xe] = 0xc;
    iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc20,puVar4,hw_config_cback);
    break;
  case 7:
LAB_0002542a:
    uVar2 = hw_cfg_cb._4_4_;
    hw_cfg_cb[0xe] = 6;
    *(char *)((int)puVar4 + 0xb) = hw_cfg_cb[4];
    *(undefined1 *)(puVar4 + 1) = 0x17;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)((int)puVar4 + 10) = 4;
    *(char *)((int)puVar4 + 0xe) = SUB41(uVar2,3);
    iVar5 = bt_vendor_cbacks;
    *(char *)((int)puVar4 + 0xc) = SUB41(uVar2,1);
    *(char *)((int)puVar4 + 0xd) = SUB41(uVar2,2);
    *(undefined2 *)((int)puVar4 + 2) = 7;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc17,puVar4,hw_config_cback);
    break;
  case 8:
LAB_000251be:
    userial_vendor_set_hw_fctrl((hw_cfg_cb[0x3a] & 1) != 0);
    ms_delay(0x32);
    hw_cfg_cb[0xe] = 0xc;
    goto switchD_00024f66_caseD_c;
  default:
    iVar5 = param_1;
    if (bt_vendor_cbacks != 0) goto joined_r0x000250c4;
LAB_000256a6:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    goto LAB_000250e4;
  case 0xd:
    (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
    (**(code **)(bt_vendor_cbacks + 4))(0);
    hw_cfg_cb[0xe] = 0;
    h5_init_datatrans_flag = 0;
    if (bt_vendor_cbacks == 0) {
      hw_cfg_cb[0xe] = 0;
      h5_init_datatrans_flag = 0;
      return;
    }
    if (param_1 == 0) {
      hw_cfg_cb[0xe] = 0;
      h5_init_datatrans_flag = 0;
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 0x18);
    goto LAB_00025080;
  case 0xe:
    uVar15 = (uint)hw_cfg_cb[0x41];
    if (uVar15 == 2) {
LAB_00025918:
      if (param_1 == 0) {
        bw_debug(stdout,"%s, buffer is null","hw_config_cback");
        goto LAB_000256a6;
      }
      uVar15 = 2;
      if (cVar17 == '\0') {
        hw_cfg_cb[0x42] = *(undefined1 *)(param_1 + 0xe);
        uVar15 = 2;
      }
    }
LAB_000253d8:
    if (0 < (int)hw_cfg_cb._28_4_) {
      if (((int)hw_cfg_cb._28_4_ < 5) ||
         ((((iVar5 = hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4,
            *(char *)(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4) == 'Q' &&
            (*(char *)(iVar5 + 1) == '\x04')) && (*(char *)(iVar5 + 2) == -3)) &&
          (*(char *)(iVar5 + 3) == 'w')))) {
        iVar5 = rtk_check_epatch_signature(hw_cfg_cb,uVar15);
        if (iVar5 == 0) {
          uVar12 = rtk_get_fw_project_id(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
          if ((hw_cfg_cb._20_4_ == -1 && hw_cfg_cb._16_4_ == -1) ||
             ((((uint)hw_cfg_cb._16_4_ >> (uVar12 & 0xff) |
                hw_cfg_cb._20_4_ << (0x20 - uVar12 & 0xff) |
               (uint)hw_cfg_cb._20_4_ >> (uVar12 - 0x20 & 0xff)) & 1) != 0)) {
            if (uVar15 == 1) {
              iVar5 = rtk_get_v1_final_fw(hw_cfg_cb);
            }
            else {
              if (uVar15 != 2) goto LAB_000256f4;
              iVar5 = rtk_get_v2_final_fw(hw_cfg_cb);
            }
            if (iVar5 != 0) {
              if (hw_cfg_cb._32_4_ != 0) {
                memcpy((void *)(iVar5 + hw_cfg_cb._48_4_),(void *)hw_cfg_cb._44_4_,hw_cfg_cb._32_4_)
                ;
              }
              hw_cfg_cb[0x1b] = '\x01';
              if ((int)hw_cfg_cb._28_4_ < 1) {
                puVar8 = (undefined4 *)&DAT_0002de4c;
              }
              else {
                puVar8 = &DAT_0002a0dc;
              }
              if (hw_cfg_cb._32_4_ == 0) {
                puVar13 = (undefined4 *)&DAT_0002de4c;
              }
              else {
                puVar13 = &DAT_0002a0dc;
              }
              bw_debug(stdout,"Fw:%s exists, config file:%s exists",puVar8,puVar13);
            }
          }
          else {
            bw_debug(stdout,
                     "hw_cfg_cb.project_id_mask is 0x%016llx, fw project_id is %d, does not match!!!"
                     ,hw_cfg_cb._16_4_,hw_cfg_cb._20_4_,uVar12);
            hw_cfg_cb[0x1b] = '\0';
          }
        }
      }
      else {
        bw_debug(stdout,"check extension section signature error");
        hw_cfg_cb[0x1b] = '\0';
      }
LAB_000256f4:
      if (0 < (int)hw_cfg_cb._28_4_) {
        free((void *)hw_cfg_cb._40_4_);
        hw_cfg_cb._28_4_ = 0;
      }
      if (hw_cfg_cb._32_4_ != 0) {
        free((void *)hw_cfg_cb._44_4_);
        hw_cfg_cb._32_4_ = 0;
      }
    }
LAB_000253e0:
    if ((uint)hw_cfg_cb._0_4_ < (uint)hw_cfg_cb._36_4_) {
      bw_debug(stdout,"total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)");
    }
    else if ((hw_cfg_cb._36_4_ != 0) && (hw_cfg_cb[0x1b] != '\0')) {
      hw_cfg_cb._52_2_ =
           SUB42(((uint)((ulonglong)((uint)hw_cfg_cb._36_4_ >> 2) * 0x20820821 >> 0x20) & 0x7ffff)
                 >> 3,0);
      iVar5 = hw_cfg_cb._36_4_ + (((uint)hw_cfg_cb._36_4_ >> 2) / 0x3f) * -0xfc;
      hw_cfg_cb[0x39] = (byte)iVar5;
      if (iVar5 == 0) {
        hw_cfg_cb[0x39] = 0xfc;
      }
      else {
        hw_cfg_cb._52_2_ = hw_cfg_cb._52_2_ + 1;
      }
      if (hw_cfg_cb._4_4_ == 0) goto LAB_000251b6;
      goto LAB_0002542a;
    }
    goto LAB_00025092;
  case 0xf:
    if (param_1 == 0) goto LAB_00025692;
    if (*(short *)(param_1 + 0xe) == -0x77de) {
      hw_cfg_cb._8_2_ = 0x8822;
      hw_cfg_cb[0xe] = 0x10;
      puVar4[1] = 0x8028043a1005fc61;
      *(undefined2 *)((int)puVar4 + 2) = 8;
      iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc61,puVar4,hw_config_cback);
      iVar6 = bt_vendor_cbacks;
      goto joined_r0x000252f4;
    }
  case 0x11:
switchD_00024f66_caseD_11:
    *(undefined1 *)(puVar4 + 1) = 1;
    *(undefined1 *)((int)puVar4 + 9) = 0x10;
    *(undefined1 *)((int)puVar4 + 10) = 0;
    *(undefined2 *)((int)puVar4 + 2) = 3;
    hw_cfg_cb[0xe] = 2;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0x1001,puVar4,hw_config_cback);
    break;
  case 0x10:
    if (param_1 == 0) goto LAB_00025692;
    if (*(short *)(param_1 + 0xe) == 0xe) {
      hw_cfg_cb._24_2_ = 0xe0b;
      hw_cfg_cb[0xe] = 3;
      *(undefined2 *)((int)puVar4 + 2) = 3;
      goto LAB_000252ce;
    }
    goto switchD_00024f66_caseD_11;
  }
  iVar6 = param_1;
  if (bt_vendor_cbacks != 0) {
joined_r0x000252f4:
    if (iVar6 != 0) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
  }
  if (iVar5 != 0) {
    return;
  }
LAB_000250cc:
  bw_debug(stdout,"vendor lib fwcfg aborted!!!");
  if (bt_vendor_cbacks != 0) {
LAB_000250e4:
    (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
LAB_0002501a:
    (**(code **)(bt_vendor_cbacks + 4))(1);
  }
LAB_00024fc4:
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
    hw_cfg_cb._32_4_ = 0;
  }
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._36_4_ != 0) {
    free((void *)hw_cfg_cb._48_4_);
    hw_cfg_cb._36_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}
