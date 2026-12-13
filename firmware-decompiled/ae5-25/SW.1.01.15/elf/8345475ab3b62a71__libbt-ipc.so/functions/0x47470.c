// 功能：功能未能确认；可见对 lib_avctp_controller_can_perform_operation、lib_avctp_controller_disconnect 的调用。
// 名称：avrcp_ct_perform_operation
// 地址：0x47470
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 avrcp_ct_perform_operation(uint param_1)

{
  uint uVar1;

  if (DAT_00126598 != 3) {
    DAT_001265b8._4_4_ = 0;
    return 0x53;
  }
  if (param_1 == 0) {
    if ((int)(DAT_001265b8._4_4_ << 0x14) < 0) {
      lib_avctp_controller_can_perform_operation(DAT_001265a4);
LAB_0004749c:
      param_1 = 0x800;
      DAT_001265b8._4_4_ = 0;
      uVar1 = lib_avctp_controller_disconnect(DAT_001265a4);
    }
    else {
      param_1 = DAT_001265b8._4_4_ & 1;
      if (param_1 == 0) {
        if ((int)(DAT_001265b8._4_4_ << 0x1e) < 0) {
          param_1 = 2;
          uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
          if (uVar1 != 0) goto LAB_000475d4;
switchD_000474f0_caseD_2:
          param_1 = 2;
          DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffffd;
          uVar1 = lib_avctp_controller_pause(DAT_001265a4);
        }
        else if ((int)(DAT_001265b8._4_4_ << 0x1d) < 0) {
          param_1 = 4;
          uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
          if (uVar1 != 0) goto LAB_000475d4;
switchD_000474f0_caseD_4:
          param_1 = 4;
          DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffffb;
          uVar1 = lib_avctp_controller_stop(DAT_001265a4);
        }
        else {
          if (-1 < (int)(DAT_001265b8._4_4_ << 0x1c)) {
            if ((int)(DAT_001265b8._4_4_ << 0x1b) < 0) {
              uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
              if (uVar1 != 0) {
                param_1 = 0x10;
                goto LAB_000475d4;
              }
              goto switchD_000474f0_caseD_10;
            }
            if ((int)(DAT_001265b8._4_4_ << 0x1a) < 0) {
              param_1 = 0x20;
              uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
              if (uVar1 != 0) goto LAB_000475d4;
              DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffffdf;
              if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x18)) {
                return 0x50;
              }
              goto LAB_00047788;
            }
            if ((int)(DAT_001265b8._4_4_ << 0x19) < 0) {
              param_1 = 0x40;
              uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
              if (uVar1 != 0) goto LAB_000475d4;
              goto LAB_000477e2;
            }
            if ((int)(DAT_001265b8._4_4_ << 0x18) < 0) {
              uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
              if (uVar1 != 0) {
                param_1 = 0x80;
                goto LAB_000475d4;
              }
              goto LAB_000475f8;
            }
            if (-1 < (int)(DAT_001265b8._4_4_ << 0x17)) {
              if ((int)(DAT_001265b8._4_4_ << 0x16) < 0) {
                uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
                if (uVar1 != 0) {
                  param_1 = 0x200;
                  goto LAB_000475d4;
                }
                goto LAB_00047656;
              }
              if ((int)(DAT_001265b8._4_4_ << 0x15) < 0) {
                uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
                if (uVar1 != 0) {
                  param_1 = 0x400;
                  goto LAB_000475d4;
                }
                goto LAB_000477b2;
              }
              if (-1 < (int)(DAT_001265b8._4_4_ << 0x13)) {
                if (-1 < (int)(DAT_001265b8._4_4_ << 0x12)) {
                  return 0x50;
                }
                uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
                if (uVar1 != 0) {
                  param_1 = 0x2000;
                  goto LAB_000475d4;
                }
                goto LAB_00047624;
              }
              uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
              if (uVar1 != 0) {
                param_1 = 0x1000;
                goto LAB_000475d4;
              }
              goto LAB_00047798;
            }
            uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
            if (uVar1 != 0) {
              param_1 = 0x100;
              goto LAB_000475d4;
            }
            goto LAB_000477fa;
          }
          uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
          if (uVar1 != 0) {
            param_1 = 8;
            goto LAB_000475d4;
          }
switchD_000474f0_caseD_8:
          DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffff7;
          uVar1 = lib_avctp_controller_forward(DAT_001265a4);
          if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0) {
            param_1 = 8;
            MessageSendLater(0x39,0,500);
          }
          else {
            param_1 = 8;
          }
        }
      }
      else {
        uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
        if (uVar1 != 0) goto LAB_000475d4;
switchD_000474f0_caseD_1:
        uVar1 = DAT_001265b8._4_4_;
        DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffffe;
        lib_avctp_controller_play(DAT_001265a4);
        uVar1 = uVar1 & 0xfe;
        if ((DAT_001265b0 << 0x1e < 0) &&
           ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0)) {
          param_1 = 1;
          MessageSendLater(0x39,0,500);
        }
        else {
          param_1 = 1;
        }
      }
    }
  }
  else {
    uVar1 = lib_avctp_controller_can_perform_operation(DAT_001265a4);
    if (param_1 != 0x800 && uVar1 != 0) goto LAB_000475d4;
    if (param_1 == 0x100) {
LAB_000477fa:
      param_1 = 0x100;
      DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffeff;
      uVar1 = lib_avrcp_controller_query_shuffle_and_repeat_modes(DAT_001265a4);
    }
    else if (param_1 < 0x101) {
      if (param_1 < 0x21) {
        switch(param_1) {
        case 1:
          goto switchD_000474f0_caseD_1;
        case 2:
          goto switchD_000474f0_caseD_2;
        case 4:
          goto switchD_000474f0_caseD_4;
        case 8:
          goto switchD_000474f0_caseD_8;
        case 0x10:
switchD_000474f0_caseD_10:
          DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffffef;
          uVar1 = lib_avctp_controller_backward(DAT_001265a4);
          if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0) {
            param_1 = 0x10;
            MessageSendLater(0x39,0,500);
          }
          else {
            param_1 = 0x10;
          }
          break;
        case 0x20:
          DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffffdf;
          if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x18) < 0) {
LAB_00047788:
            param_1 = 0x20;
            uVar1 = lib_avctp_controller_get_play_status(DAT_001265a4);
          }
        }
      }
      else if (param_1 == 0x40) {
LAB_000477e2:
        param_1 = 0x40;
        DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffffbf;
        uVar1 = lib_avctp_controller_get_now_playing_info(DAT_001265a4);
      }
      else if (param_1 == 0x80) {
LAB_000475f8:
        param_1 = 0x80;
        DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffff7f;
        uVar1 = lib_avrcp_controller_set_addressed_player(DAT_001265a4,DAT_001265ac);
      }
    }
    else if (param_1 == 0x1000) {
LAB_00047798:
      param_1 = 0x1000;
      DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffefff;
      uVar1 = lib_avctp_controller_volume_up(DAT_001265a4);
    }
    else if (param_1 < 0x1001) {
      if (param_1 == 0x400) {
LAB_000477b2:
        param_1 = 0x400;
        DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffbff;
        uVar1 = lib_avrcp_controller_set_shuffle_mode(DAT_001265a4,(undefined4)DAT_001265b8);
      }
      else {
        if (param_1 == 0x800) goto LAB_0004749c;
        if (param_1 != 0x200) {
          return 0x50;
        }
LAB_00047656:
        param_1 = 0x200;
        DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xfffffdff;
        uVar1 = lib_avrcp_controller_set_repeat_mode(DAT_001265a4,DAT_001265b4);
      }
    }
    else if (param_1 == 0x2000) {
LAB_00047624:
      param_1 = 0x2000;
      DAT_001265b8._4_4_ = DAT_001265b8._4_4_ & 0xffffdfff;
      uVar1 = lib_avctp_controller_volume_down(DAT_001265a4);
    }
  }
  if (uVar1 == 0) {
    return 0x50;
  }
LAB_000475d4:
  if (uVar1 == 0x55) {
    DAT_001265b8._4_4_ = param_1 | DAT_001265b8._4_4_;
    return 0x50;
  }
  return 0x51;
}
