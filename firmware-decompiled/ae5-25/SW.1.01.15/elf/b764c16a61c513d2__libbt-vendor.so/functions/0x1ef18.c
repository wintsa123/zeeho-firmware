// 功能：实现 hw_config_cback：处理相关业务逻辑；调用 getpid、kill、FUN_0001e940、FUN_0001eac8、rtk_get_bt_firmware，操作全局量 LAB_0001ef46、LAB_0001ef4e，按多分支选择处理路径，包含循环遍历。
// 名称：hw_config_cback
// 地址：0x1ef18
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void hw_config_cback(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 __n;
  undefined1 uVar5;
  undefined8 *puVar6;
  int iVar7;
  __pid_t __pid;
  void *pvVar8;
  short sVar9;
  size_t sVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  short sVar15;
  void *__ptr;
  short *psVar16;

  if (param_1 != 0) {
    sVar15 = *(short *)(param_1 + 0xb);
    cVar12 = *(char *)(param_1 + 0xd);
    if (sVar15 == -0x312) {
      if (cVar12 != '\0') {
        if (bt_vendor_cbacks == 0) {
          if (rtkbt_auto_restart == '\0') {
            return;
          }
        }
        else {
          (**(code **)(bt_vendor_cbacks + 0x18))();
          if (rtkbt_auto_restart == '\0') {
            return;
          }
          if (bt_vendor_cbacks != 0) {
            (**(code **)(bt_vendor_cbacks + 4))(1);
          }
        }
        __pid = getpid();
        kill(__pid,9);
        return;
      }
      goto LAB_0001ef46;
    }
    bVar2 = cVar12 == '\0';
    if (cVar12 == '\0' || sVar15 == -0x393) goto LAB_0001ef4e;
    if ((bt_vendor_cbacks == 0) || ((**(code **)(bt_vendor_cbacks + 0x18))(), bt_vendor_cbacks == 0)
       ) goto joined_r0x0001eff0;
    goto LAB_0001efc8;
  }
  sVar15 = 0;
LAB_0001ef46:
  cVar12 = '\0';
  bVar2 = true;
LAB_0001ef4e:
  if (bt_vendor_cbacks == 0) goto joined_r0x0001eff0;
  puVar6 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar6 == (undefined8 *)0x0) goto LAB_0001f1aa;
  *puVar6 = 0x2000;
  switch(hw_cfg_cb[0xe]) {
  case 1:
    *(undefined1 *)((int)puVar6 + 9) = 0x10;
    *(undefined2 *)((int)puVar6 + 2) = 3;
    iVar7 = bt_vendor_cbacks;
    *(undefined1 *)(puVar6 + 1) = 1;
    *(undefined1 *)((int)puVar6 + 10) = 0;
    hw_cfg_cb[0xe] = 2;
    iVar7 = (**(code **)(iVar7 + 0x1c))(0x1001,puVar6,hw_config_cback);
    goto LAB_0001f158;
  case 2:
    if (param_1 == 0) {
      bVar2 = false;
    }
    if (!bVar2) goto LAB_0001f1aa;
    hw_cfg_cb[0x14] = *(sbyte *)(param_1 + 0xe);
    hw_cfg_cb[0x15] = *(sbyte *)(param_1 + 0xf);
    hw_cfg_cb._8_2_ = *(short *)(param_1 + 0x14);
    if (hw_cfg_cb._8_2_ == 0x1200) {
      hw_cfg_cb[0xe] = 5;
      goto LAB_0001f4c4;
    }
    hw_cfg_cb[0xe] = 3;
    *(undefined1 *)(puVar6 + 1) = 0x6d;
    *(undefined1 *)((int)puVar6 + 9) = 0xfc;
    *(undefined2 *)((int)puVar6 + 2) = 3;
    *(undefined1 *)((int)puVar6 + 10) = 0;
    iVar7 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc6d,puVar6,hw_config_cback);
    if (bt_vendor_cbacks == 0) goto LAB_0001f350;
    goto LAB_0001f164;
  case 3:
    if (param_1 == 0) {
      bVar2 = false;
    }
    if (bVar2) {
      hw_cfg_cb[0xf] = *(undefined1 *)(param_1 + 0xe);
    }
    else {
      if (cVar12 != '\x01') goto LAB_0001f1aa;
      hw_cfg_cb[0xf] = 0;
    }
    psVar16 = &DAT_000355ac;
    if (DAT_000355ac != 0) {
      iVar7 = 0;
      sVar9 = DAT_000355ac;
      do {
        if (((hw_cfg_cb._8_2_ == sVar9) &&
            ((*(uint *)(psVar16 + 2) == 0xffffffff ||
             ((*(uint *)(psVar16 + 2) & 1 << hw_cfg_cb[0x14]) != 0)))) &&
           ((*(uint *)(psVar16 + 4) == 0xffffffff ||
            ((*(uint *)(psVar16 + 4) & 1 << hw_cfg_cb[0x15]) != 0)))) {
          iVar7 = iVar7 + 1;
        }
        psVar16 = psVar16 + 0x12;
        sVar9 = *psVar16;
      } while (sVar9 != 0);
      if (1 < iVar7) {
        hw_cfg_cb[0xe] = 4;
        *(undefined1 *)(puVar6 + 1) = 0x61;
        *(undefined1 *)((int)puVar6 + 9) = 0xfc;
        uVar4 = hw_cfg_cb._8_2_;
        *(undefined1 *)((int)puVar6 + 10) = 5;
        if (uVar4 == -0x789f) {
          *(undefined1 *)((int)puVar6 + 0xe) = 0;
          *(undefined1 *)((int)puVar6 + 0xb) = 0x20;
          *(undefined1 *)((int)puVar6 + 0xc) = 0xa4;
          *(undefined1 *)((int)puVar6 + 0xd) = 0xa0;
          *(undefined1 *)((int)puVar6 + 0xf) = 0xb0;
        }
        else {
          *(undefined1 *)((int)puVar6 + 0xc) = 0x94;
          *(undefined1 *)((int)puVar6 + 0xb) = 0;
          *(undefined1 *)((int)puVar6 + 0xe) = 0;
          *(undefined1 *)((int)puVar6 + 0xd) = 0xa0;
          *(undefined1 *)((int)puVar6 + 0xf) = 0xb0;
        }
        iVar7 = bt_vendor_cbacks;
        *(undefined2 *)((int)puVar6 + 2) = 8;
        iVar7 = (**(code **)(iVar7 + 0x1c))(0xfc61,puVar6,hw_config_cback);
        goto LAB_0001f158;
      }
    }
LAB_0001f6ba:
    hw_cfg_cb[0xe] = 5;
    goto LAB_0001f4c4;
  case 4:
    if (param_1 != 0) {
      if (cVar12 == '\0') {
        psVar16 = &DAT_000355ac;
        if (hw_cfg_cb._8_2_ == -0x789f) {
          bVar11 = *(byte *)(param_1 + 0x10);
        }
        else {
          bVar11 = *(byte *)(param_1 + 0xe);
        }
        hw_cfg_cb[0x16] = (sbyte)(bVar11 & 0xf);
        if (DAT_000355ac != 0) {
          iVar7 = 0;
          sVar9 = DAT_000355ac;
          do {
            if ((((hw_cfg_cb._8_2_ == sVar9) &&
                 ((*(uint *)(psVar16 + 2) == 0xffffffff ||
                  ((*(uint *)(psVar16 + 2) & 1 << hw_cfg_cb[0x14]) != 0)))) &&
                ((*(uint *)(psVar16 + 4) == 0xffffffff ||
                 ((*(uint *)(psVar16 + 4) & 1 << hw_cfg_cb[0x15]) != 0)))) &&
               ((*(uint *)(psVar16 + 6) == 0xffffffff ||
                ((*(uint *)(psVar16 + 6) & 1 << (bVar11 & 0xf)) != 0)))) {
              iVar7 = iVar7 + 1;
            }
            psVar16 = psVar16 + 0x12;
            sVar9 = *psVar16;
          } while (sVar9 != 0);
          if (1 < iVar7) goto LAB_0001f4b2;
        }
        goto LAB_0001f6ba;
      }
LAB_0001f4b2:
      if (bt_vendor_cbacks == 0) goto joined_r0x0001eff0;
      goto LAB_0001f1d8;
    }
    if (bt_vendor_cbacks == 0) goto joined_r0x0001eff0;
    goto LAB_0001f1be;
  case 5:
LAB_0001f4c4:
    if (DAT_000355ac != 0) {
      psVar16 = &DAT_000355ac;
      sVar9 = DAT_000355ac;
      do {
        if ((((sVar9 == hw_cfg_cb._8_2_) &&
             ((*(uint *)(psVar16 + 2) == 0xffffffff ||
              ((*(uint *)(psVar16 + 2) & 1 << hw_cfg_cb[0x14]) != 0)))) &&
            ((*(uint *)(psVar16 + 4) == 0xffffffff ||
             ((*(uint *)(psVar16 + 4) & 1 << hw_cfg_cb[0x15]) != 0)))) &&
           ((*(uint *)(psVar16 + 6) == 0xffffffff ||
            ((*(uint *)(psVar16 + 6) & 1 << hw_cfg_cb[0x16]) != 0)))) {
          hw_cfg_cb._0_4_ = *(undefined4 *)(psVar16 + 0x10);
          hw_cfg_cb._28_4_ = FUN_0001e940(*(undefined4 *)(psVar16 + 0xc),psVar16[0xe]);
          FUN_0001eac8(psVar16,hw_cfg_cb._40_4_);
          sVar10 = rtk_get_bt_firmware(0x3dc70,*(undefined4 *)(psVar16 + 10));
          uVar3 = hw_cfg_cb._36_4_;
          if ((int)sVar10 < 0) {
            hw_cfg_cb._24_4_ = 0;
          }
          else {
            hw_cfg_cb._16_4_ = *(undefined4 *)(psVar16 + 8);
            hw_cfg_cb._24_4_ = sVar10;
            if (hw_cfg_cb._8_2_ == 0x1200) {
              iVar7 = memcmp((void *)hw_cfg_cb._36_4_,&DAT_00023be0,8);
              __n = hw_cfg_cb._28_4_;
              if (iVar7 != 0) {
                hw_cfg_cb._32_4_ = sVar10 + hw_cfg_cb._28_4_;
                pvVar8 = malloc(hw_cfg_cb._32_4_);
                hw_cfg_cb._44_4_ = pvVar8;
                if (pvVar8 != (void *)0x0) {
                  memcpy(pvVar8,(void *)uVar3,sVar10);
                  __ptr = (void *)0x0;
                  memcpy((void *)((int)pvVar8 + sVar10),(void *)hw_cfg_cb._40_4_,__n);
                  hw_cfg_cb[0x17] = '\x01';
                  goto LAB_0001f728;
                }
              }
LAB_0001f720:
              __ptr = (void *)0x0;
              hw_cfg_cb[0x17] = '\0';
            }
            else {
              iVar7 = memcmp((void *)hw_cfg_cb._36_4_,&DAT_00023be0,8);
              if ((((((iVar7 != 0) ||
                     (iVar7 = uVar3 + (sVar10 - 4), *(char *)(uVar3 + (sVar10 - 4)) != 'Q')) ||
                    (*(char *)(iVar7 + 1) != '\x04')) ||
                   ((*(char *)(iVar7 + 2) != -3 || (*(char *)(iVar7 + 3) != 'w')))) ||
                  ((uVar13 = rtk_get_fw_project_id((sVar10 - 5) + uVar3), hw_cfg_cb._16_4_ != -1 &&
                   ((1 << (uVar13 & 0xff) & hw_cfg_cb._16_4_) == 0)))) ||
                 (__ptr = (void *)rtk_get_patch_entry(hw_cfg_cb), __ptr == (void *)0x0))
              goto LAB_0001f720;
              uVar1 = *(ushort *)((int)__ptr + 2);
              hw_cfg_cb._32_4_ = hw_cfg_cb._28_4_ + (uint)uVar1;
              pvVar8 = malloc(hw_cfg_cb._32_4_);
              hw_cfg_cb._44_4_ = pvVar8;
              cVar12 = '\0';
              if (pvVar8 != (void *)0x0) {
                memcpy(pvVar8,(void *)(hw_cfg_cb._36_4_ + *(int *)((int)__ptr + 4)),(uint)uVar1);
                *(undefined4 *)((int)pvVar8 + (*(ushort *)((int)__ptr + 2) - 4)) =
                     *(undefined4 *)(uVar3 + 8);
                uVar13 = (uint)*(ushort *)((int)__ptr + 2);
                *(undefined4 *)((int)__ptr + 8) = *(undefined4 *)((int)pvVar8 + (uVar13 - 8));
                *(undefined4 *)((int)__ptr + 0xc) =
                     *(undefined4 *)(hw_cfg_cb._44_4_ + uVar13 + -0xc);
                if (hw_cfg_cb._28_4_ != 0) {
                  memcpy((void *)(uVar13 + hw_cfg_cb._44_4_),(void *)hw_cfg_cb._40_4_,
                         hw_cfg_cb._28_4_);
                }
                cVar12 = '\x01';
              }
              hw_cfg_cb[0x17] = cVar12;
            }
LAB_0001f728:
            if (0 < (int)hw_cfg_cb._24_4_) {
              free((void *)hw_cfg_cb._36_4_);
              hw_cfg_cb._24_4_ = 0;
            }
            if (hw_cfg_cb._28_4_ != 0) {
              free((void *)hw_cfg_cb._40_4_);
              hw_cfg_cb._28_4_ = 0;
            }
            if (__ptr != (void *)0x0) {
              free(__ptr);
            }
          }
          if ((hw_cfg_cb._32_4_ != 0 && (uint)hw_cfg_cb._32_4_ <= (uint)hw_cfg_cb._0_4_) &&
             (hw_cfg_cb[0x17] != '\0')) {
            hw_cfg_cb[0x30] =
                 (byte)(((uint)((ulonglong)((uint)hw_cfg_cb._32_4_ >> 2) * 0x20820821 >> 0x20) &
                        0x7ff) >> 3);
            iVar7 = hw_cfg_cb._32_4_ + (((uint)hw_cfg_cb._32_4_ >> 2) / 0x3f) * -0xfc;
            hw_cfg_cb[0x33] = (byte)iVar7;
            if (iVar7 == 0) {
              hw_cfg_cb[0x33] = 0xfc;
            }
            else {
              hw_cfg_cb[0x30] = hw_cfg_cb[0x30] + 1;
            }
            if (hw_cfg_cb._4_4_ != 0) goto switchD_0001ef82_caseD_7;
            if (-1 < (char)hw_cfg_cb[0x34]) goto switchD_0001ef82_caseD_c;
            goto LAB_0001f0a6;
          }
          break;
        }
        psVar16 = psVar16 + 0x12;
        sVar9 = *psVar16;
      } while (sVar9 != 0);
    }
LAB_0001f1aa:
    if (bt_vendor_cbacks == 0) goto joined_r0x0001eff0;
    if (param_1 != 0) {
LAB_0001f1d8:
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      goto LAB_0001f1de;
    }
    goto LAB_0001f1b6;
  case 6:
    if (hw_cfg_cb._4_4_ == baudrates._0_4_) {
      iVar7 = 0;
LAB_0001f5f6:
      iVar7 = *(int *)(baudrates + iVar7 * 8 + 4);
      if (iVar7 == 4000000) {
        uVar5 = 0xf;
      }
      else if (iVar7 == 3000000) {
        uVar5 = 0xe;
      }
      else if (iVar7 == 2000000) {
        uVar5 = 0xd;
      }
      else if (iVar7 == 1500000) {
        uVar5 = 0xc;
      }
      else if (iVar7 == 1000000) {
        uVar5 = 0xb;
      }
      else if (iVar7 == 0xe1000) {
        uVar5 = 10;
      }
      else if (iVar7 == 0x70800) {
        uVar5 = 9;
      }
      else if (iVar7 == 0x38400) {
        uVar5 = 8;
      }
      else {
        if (iVar7 == 0x1c200) goto LAB_0001f098;
        uVar5 = hw_cfg_cb[0xe];
        if (iVar7 != 0xe100) {
          if (iVar7 == 0x4b00) {
            uVar5 = 5;
          }
          else if (iVar7 == 0x2580) {
            uVar5 = 4;
          }
          else if (iVar7 == 0x4b0) {
            uVar5 = 2;
          }
          else if (iVar7 == 600) {
            uVar5 = 1;
          }
          else {
            uVar5 = 7;
          }
        }
      }
    }
    else {
      if (hw_cfg_cb._4_4_ == baudrates._8_4_) {
        iVar7 = 1;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._16_4_) {
        iVar7 = 2;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._24_4_) {
        iVar7 = 3;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._32_4_) {
        iVar7 = 4;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._40_4_) {
        iVar7 = 5;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._48_4_) {
        iVar7 = 6;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._56_4_) {
        iVar7 = 7;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._64_4_) {
        iVar7 = 8;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._72_4_) {
        iVar7 = 9;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._80_4_) {
        iVar7 = 10;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._88_4_) {
        iVar7 = 0xb;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._96_4_) {
        iVar7 = 0xc;
        goto LAB_0001f5f6;
      }
      if (hw_cfg_cb._4_4_ == baudrates._104_4_) {
        iVar7 = 0xd;
        goto LAB_0001f5f6;
      }
LAB_0001f098:
      uVar5 = 7;
    }
    userial_vendor_set_baud(uVar5);
    if ((int)((uint)hw_cfg_cb[0x34] << 0x18) < 0) goto LAB_0001f0a6;
    break;
  case 7:
switchD_0001ef82_caseD_7:
    uVar3 = hw_cfg_cb._4_4_;
    hw_cfg_cb[0xe] = 6;
    *(char *)((int)puVar6 + 0xb) = hw_cfg_cb[4];
    *(char *)((int)puVar6 + 0xc) = SUB41(uVar3,1);
    *(char *)((int)puVar6 + 0xe) = SUB41(uVar3,3);
    *(undefined2 *)((int)puVar6 + 2) = 7;
    iVar7 = bt_vendor_cbacks;
    *(char *)((int)puVar6 + 0xd) = SUB41(uVar3,2);
    *(undefined1 *)(puVar6 + 1) = 0x17;
    *(undefined1 *)((int)puVar6 + 9) = 0xfc;
    *(undefined1 *)((int)puVar6 + 10) = 4;
    iVar7 = (**(code **)(iVar7 + 0x1c))(0xfc17,puVar6,hw_config_cback);
    goto LAB_0001f158;
  case 8:
LAB_0001f0a6:
    userial_vendor_set_hw_fctrl((hw_cfg_cb[0x34] & 1) != 0);
    ms_delay(0x32);
    hw_cfg_cb[0xe] = 0xc;
    break;
  default:
    if (bt_vendor_cbacks == 0) goto joined_r0x0001eff0;
    if (param_1 == 0) goto LAB_0001f1be;
    goto LAB_0001f1d8;
  case 0xc:
    break;
  }
switchD_0001ef82_caseD_c:
  uVar3 = hw_cfg_cb._44_4_;
  uVar13 = (uint)hw_cfg_cb[0x31];
  if (sVar15 == -0x3e0) {
    bVar11 = *(byte *)(param_1 + 0xe);
    uVar14 = uVar13 + 1;
    uVar13 = uVar14 & 0xff;
    hw_cfg_cb[0x31] = (byte)uVar14;
    if ((int)((uint)bVar11 << 0x18) < 0) {
      free((void *)hw_cfg_cb._44_4_);
      hw_cfg_cb._32_4_ = 0;
      (**(code **)(bt_vendor_cbacks + 0x18))(puVar6);
      (**(code **)(bt_vendor_cbacks + 4))(0);
      hw_cfg_cb[0xe] = 0;
      h5_init_datatrans_flag = 0;
      if (bt_vendor_cbacks == 0) {
        hw_cfg_cb[0xe] = 0;
        h5_init_datatrans_flag = 0;
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001f264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      return;
    }
  }
  else {
    bVar11 = 0;
  }
  if (uVar13 < hw_cfg_cb[0x30]) {
    bVar11 = 0;
    if (uVar13 != 0) {
      bVar11 = (char)((uVar13 - 1) % 0x7f) + 1;
    }
    if (hw_cfg_cb[0x30] - 1 == uVar13) {
      sVar10 = (size_t)hw_cfg_cb[0x33];
      bVar11 = bVar11 | 0x80;
      cVar12 = hw_cfg_cb[0x33] + 1;
      sVar15 = hw_cfg_cb[0x33] + 4;
      hw_cfg_cb[0x32] = hw_cfg_cb[0x33];
    }
    else {
      sVar10 = 0xfc;
      sVar15 = 0x100;
      cVar12 = -3;
      hw_cfg_cb[0x32] = 0xfc;
    }
  }
  else {
    sVar10 = (size_t)hw_cfg_cb[0x32];
    cVar12 = hw_cfg_cb[0x32] + 1;
    sVar15 = hw_cfg_cb[0x32] + 4;
  }
  *(char *)((int)puVar6 + 10) = cVar12;
  *(byte *)((int)puVar6 + 0xb) = bVar11;
  *(undefined1 *)((int)puVar6 + 9) = 0xfc;
  *(undefined1 *)(puVar6 + 1) = 0x20;
  memcpy((void *)((int)puVar6 + 0xc),(void *)(uVar13 * 0xfc + uVar3),sVar10);
  iVar7 = bt_vendor_cbacks;
  *(short *)((int)puVar6 + 2) = sVar15;
  hw_cfg_cb[0xe] = 0xc;
  iVar7 = (**(code **)(iVar7 + 0x1c))(0xfc20,puVar6,hw_config_cback);
LAB_0001f158:
  if (bt_vendor_cbacks == 0) {
LAB_0001f350:
    if (iVar7 != 0) {
      return;
    }
  }
  else {
    if (param_1 != 0) {
LAB_0001f164:
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    if (iVar7 != 0) {
      return;
    }
LAB_0001f1de:
    if (bt_vendor_cbacks != 0) {
LAB_0001f1b6:
      if (puVar6 != (undefined8 *)0x0) {
LAB_0001f1be:
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar6);
      }
LAB_0001efc8:
      (**(code **)(bt_vendor_cbacks + 4))(1);
    }
  }
joined_r0x0001eff0:
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
  }
  hw_cfg_cb._28_4_ = 0;
  if (hw_cfg_cb._24_4_ != 0) {
    hw_cfg_cb._28_4_ = 0;
    free((void *)hw_cfg_cb._36_4_);
    hw_cfg_cb._24_4_ = 0;
  }
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
    hw_cfg_cb._32_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}
