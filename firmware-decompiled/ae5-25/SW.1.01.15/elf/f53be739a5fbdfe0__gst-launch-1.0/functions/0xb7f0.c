// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_element_get_bus、g_unix_signal_add、gst_bus_poll、gst_message_get_seqnum、gst_message_get_structure，使用字符串 "Got message #%u (%s):"，并访问全局量 DAT_0001797c，按多分支选择处理路径。
// 名称：FUN_0000b7f0
// 地址：0xb7f0
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b7f0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  int local_110;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  undefined1 auStack_ec [4];
  int local_e8;
  undefined1 auStack_e4 [4];
  int local_e0;
  int local_dc;
  int local_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  char *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  int *local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int *local_8c;
  int local_88;
  int *local_84;
  int local_80;
  int *local_7c;
  undefined4 local_78;
  int local_74;
  int *local_70;
  int local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  local_4c = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = (uint)(param_4 != 3);
  local_50 = gst_element_get_bus(param_1);
  DAT_0001797c = g_unix_signal_add(2,FUN_0000b750,param_1);
  local_110 = param_2;
  do {
    if (local_110 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffffffffffff;
    }
    local_4c = gst_bus_poll(local_50,0xffffffff,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (local_4c == 0) goto LAB_0000ca98;
    if (DAT_00017970 != 0) {
      local_54 = gst_message_get_seqnum(local_4c);
      local_58 = gst_message_get_structure(local_4c);
      local_60 = *(int **)(local_4c + 0x30);
      local_5c = local_60;
      local_64 = gst_element_get_type();
      if (local_60 == (int *)0x0) {
        local_2c = 0;
      }
      else if ((*local_60 == 0) || (*(int *)*local_60 != local_64)) {
        local_2c = g_type_check_instance_is_a(local_60,local_64);
      }
      else {
        local_2c = 1;
      }
      if (local_2c == 0) {
        local_68 = local_5c;
        local_6c = gst_pad_get_type();
        if (local_68 == (int *)0x0) {
          local_30 = 0;
        }
        else if ((*local_68 == 0) || (*(int *)*local_68 != local_6c)) {
          local_30 = g_type_check_instance_is_a(local_68,local_6c);
        }
        else {
          local_30 = 1;
        }
        if (local_30 == 0) {
          local_70 = local_5c;
          local_74 = gst_object_get_type();
          if (local_70 == (int *)0x0) {
            local_34 = 0;
          }
          else if ((*local_70 == 0) || (*(int *)*local_70 != local_74)) {
            local_34 = g_type_check_instance_is_a(local_70,local_74);
          }
          else {
            local_34 = 1;
          }
          if (local_34 == 0) {
            if (DAT_00017964 == 0) {
              uVar1 = gettext("Got message #%u (%s): ");
              uVar2 = gst_message_type_get_name(*(undefined4 *)(local_4c + 0x24));
              g_print(uVar1,local_54,uVar2);
            }
          }
          else if (DAT_00017964 == 0) {
            uVar1 = gettext("Got message #%u from object \"%s\" (%s): ");
            iVar6 = local_5c[5];
            uVar2 = gst_message_type_get_name(*(undefined4 *)(local_4c + 0x24));
            g_print(uVar1,local_54,iVar6,uVar2);
          }
        }
        else if (DAT_00017964 == 0) {
          uVar1 = gettext("Got message #%u from pad \"%s:%s\" (%s): ");
          if (local_5c == (int *)0x0) {
            pcVar4 = "\'\'";
          }
          else if (local_5c[6] == 0) {
            pcVar4 = "\'\'";
          }
          else if (*(int *)(local_5c[6] + 0x14) == 0) {
            pcVar4 = "(NULL)";
          }
          else {
            pcVar4 = *(char **)(local_5c[6] + 0x14);
          }
          if (local_5c == (int *)0x0) {
            pcVar5 = "\'\'";
          }
          else if (local_5c[5] == 0) {
            pcVar5 = "(NULL)";
          }
          else {
            pcVar5 = (char *)local_5c[5];
          }
          uVar2 = gst_message_type_get_name(*(undefined4 *)(local_4c + 0x24));
          g_print(uVar1,local_54,pcVar4,pcVar5,uVar2);
        }
      }
      else if (DAT_00017964 == 0) {
        uVar1 = gettext("Got message #%u from element \"%s\" (%s): ");
        iVar6 = local_5c[5];
        uVar2 = gst_message_type_get_name(*(undefined4 *)(local_4c + 0x24));
        g_print(uVar1,local_54,iVar6,uVar2);
      }
      if (local_58 == 0) {
        if (DAT_00017964 == 0) {
          g_print("no message details\n");
        }
      }
      else {
        local_78 = gst_structure_to_string(local_58);
        if (DAT_00017964 == 0) {
          g_print(&DAT_0000e67c,local_78);
        }
        g_free(local_78);
      }
    }
    iVar6 = *(int *)(local_4c + 0x24);
    if (iVar6 == 0x400) {
      if (DAT_00017964 == 0) {
        g_print("Clock lost, selecting a new one\n");
      }
      gst_element_set_state(param_1,3);
      gst_element_set_state(param_1,4);
    }
    else if (iVar6 < 0x401) {
      if (iVar6 == 8) {
        local_a8 = gst_object_get_path_string(*(undefined4 *)(local_4c + 0x30));
        gst_message_parse_info(local_4c,auStack_d4,&local_d8);
        if ((local_d8 != 0) && (DAT_00017964 == 0)) {
          uVar1 = gettext("INFO:\n%s\n");
          g_print(uVar1,local_d8);
        }
        g_clear_error(auStack_d4);
        g_free(local_d8);
        g_free(local_a8);
      }
      else if (iVar6 < 9) {
        if (iVar6 == 2) {
          gst_debug_bin_to_dot_file_with_ts(param_1,0xf,"gst-launch.error");
          FUN_0000ac90(local_4c);
          local_1c = 1;
          goto LAB_0000ca98;
        }
        if (iVar6 == 4) {
          local_ac = gst_object_get_path_string(*(undefined4 *)(local_4c + 0x30));
          gst_debug_bin_to_dot_file_with_ts(param_1,0xf,"gst-launch.warning");
          gst_message_parse_warning(local_4c,&local_dc,&local_e0);
          if (DAT_00017964 == 0) {
            uVar1 = gettext("WARNING: from element %s: %s\n");
            g_print(uVar1,local_ac,*(undefined4 *)(local_dc + 8));
          }
          if ((local_e0 != 0) && (DAT_00017964 == 0)) {
            uVar1 = gettext("Additional debug info:\n%s\n");
            g_print(uVar1,local_e0);
          }
          g_clear_error(&local_dc);
          g_free(local_e0);
          g_free(local_ac);
        }
        else if (iVar6 == 1) {
          DAT_00017978 = 0;
          if (DAT_00017964 == 0) {
            uVar1 = gettext("Got EOS from element \"%s\".\n");
            if (*(int *)(local_4c + 0x30) == 0) {
              pcVar4 = "(NULL)";
            }
            else {
              pcVar4 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
            }
            g_print(uVar1,pcVar4);
          }
          goto LAB_0000ca98;
        }
      }
      else if (iVar6 == 0x20) {
        gst_message_parse_buffering(local_4c,&local_f0);
        if (DAT_00017964 == 0) {
          uVar1 = gettext("buffering...");
          g_print("%s %d%%  \r",uVar1,local_f0);
        }
        if (DAT_00017974 == 0) {
          if (local_f0 == 100) {
            local_20 = 0;
            if (param_4 == 4) {
              if (DAT_00017964 == 0) {
                uVar1 = gettext("Done buffering, setting pipeline to PLAYING ...\n");
                g_print(uVar1);
              }
              gst_element_set_state(param_1,4);
            }
            else if ((local_28 != 0) && (local_24 == 0)) goto LAB_0000ca98;
          }
          else {
            if ((local_20 == 0) && (param_4 == 4)) {
              if (DAT_00017964 == 0) {
                uVar1 = gettext("Buffering, setting pipeline to PAUSED ...\n");
                g_print(uVar1);
              }
              gst_element_set_state(param_1,3);
            }
            local_20 = 1;
          }
        }
      }
      else if (iVar6 == 0x40) {
        if (((*(int *)(local_4c + 0x30) == param_1) &&
            (gst_message_parse_state_changed(local_4c,auStack_e4,&local_e8,auStack_ec), param_4 == 3
            )) && (local_e8 == 3)) {
          local_28 = 1;
          if (local_20 == 0) {
            if (local_24 == 0) goto LAB_0000ca98;
            if (DAT_00017964 == 0) {
              uVar1 = gettext("Prerolled, waiting for progress to finish...\n");
              g_print(uVar1);
            }
          }
          else if (DAT_00017964 == 0) {
            uVar1 = gettext("Prerolled, waiting for buffering to finish...\n");
            g_print(uVar1);
          }
        }
      }
      else if ((iVar6 == 0x10) && (DAT_00017968 != 0)) {
        local_7c = *(int **)(local_4c + 0x30);
        local_80 = gst_element_get_type();
        if (local_7c == (int *)0x0) {
          local_38 = 0;
        }
        else if ((*local_7c == 0) || (*(int *)*local_7c != local_80)) {
          local_38 = g_type_check_instance_is_a(local_7c,local_80);
        }
        else {
          local_38 = 1;
        }
        if (local_38 == 0) {
          local_84 = *(int **)(local_4c + 0x30);
          local_88 = gst_pad_get_type();
          if (local_84 == (int *)0x0) {
            local_3c = 0;
          }
          else if ((*local_84 == 0) || (*(int *)*local_84 != local_88)) {
            local_3c = g_type_check_instance_is_a(local_84,local_88);
          }
          else {
            local_3c = 1;
          }
          if (local_3c == 0) {
            local_8c = *(int **)(local_4c + 0x30);
            local_90 = gst_object_get_type();
            if (local_8c == (int *)0x0) {
              local_40 = 0;
            }
            else if ((*local_8c == 0) || (*(int *)*local_8c != local_90)) {
              local_40 = g_type_check_instance_is_a(local_8c,local_90);
            }
            else {
              local_40 = 1;
            }
            if (local_40 == 0) {
              if (DAT_00017964 == 0) {
                uVar1 = gettext("FOUND TAG\n");
                g_print(uVar1);
              }
            }
            else if (DAT_00017964 == 0) {
              uVar1 = gettext("FOUND TAG      : found by object \"%s\".\n");
              if (*(int *)(local_4c + 0x30) == 0) {
                pcVar4 = "(NULL)";
              }
              else {
                pcVar4 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
              }
              g_print(uVar1,pcVar4);
            }
          }
          else if (DAT_00017964 == 0) {
            uVar1 = gettext("FOUND TAG      : found by pad \"%s:%s\".\n");
            if (*(int *)(local_4c + 0x30) == 0) {
              pcVar4 = "\'\'";
            }
            else if (*(int *)(*(int *)(local_4c + 0x30) + 0x18) == 0) {
              pcVar4 = "\'\'";
            }
            else if (*(int *)(*(int *)(*(int *)(local_4c + 0x30) + 0x18) + 0x14) == 0) {
              pcVar4 = "(NULL)";
            }
            else {
              pcVar4 = *(char **)(*(int *)(*(int *)(local_4c + 0x30) + 0x18) + 0x14);
            }
            if (*(int *)(local_4c + 0x30) == 0) {
              pcVar5 = "\'\'";
            }
            else if (*(int *)(*(int *)(local_4c + 0x30) + 0x14) == 0) {
              pcVar5 = "(NULL)";
            }
            else {
              pcVar5 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
            }
            g_print(uVar1,pcVar4,pcVar5);
          }
        }
        else if (DAT_00017964 == 0) {
          uVar1 = gettext("FOUND TAG      : found by element \"%s\".\n");
          if (*(int *)(local_4c + 0x30) == 0) {
            pcVar4 = "(NULL)";
          }
          else {
            pcVar4 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
          }
          g_print(uVar1,pcVar4);
        }
        gst_message_parse_tag(local_4c,&local_c8);
        gst_tag_list_foreach(local_c8,FUN_0000ad58,0);
        FUN_0000a928(local_c8);
      }
    }
    else if (iVar6 == 0x80000) {
      if (DAT_00017964 == 0) {
        uVar1 = gettext("Redistribute latency...\n");
        g_print(uVar1);
      }
      gst_bin_recalculate_latency(param_1);
    }
    else if (iVar6 < 0x80001) {
      if (iVar6 == 0x4000) {
        local_b4 = gst_message_get_structure(local_4c);
        iVar6 = gst_structure_has_name(local_b4,"GstLaunchInterrupt");
        if (iVar6 != 0) {
          if (DAT_00017964 == 0) {
            uVar1 = gettext("Interrupt: Stopping pipeline ...\n");
            g_print(uVar1);
          }
          local_1c = 2;
LAB_0000ca98:
          if (local_4c != 0) {
            FUN_0000a968(local_4c);
          }
          gst_object_unref(local_50);
          if (DAT_0001797c != 0) {
            g_source_remove(DAT_0001797c);
          }
          return local_1c;
        }
      }
      else if (iVar6 == 0x8000) {
        iVar6 = FUN_0000abec(local_4c);
        if ((iVar6 != 0) && (local_b8 = (char *)FUN_0000ac54(local_4c), DAT_00017964 == 0)) {
          uVar1 = gettext("Missing element: %s\n");
          if (local_b8 == (char *)0x0) {
            pcVar4 = "(no description)";
          }
          else {
            pcVar4 = local_b8;
          }
          g_print(uVar1,pcVar4);
        }
      }
      else if ((iVar6 == 0x800) &&
              (gst_message_parse_new_clock(local_4c,&local_c4), DAT_00017964 == 0)) {
        if (local_c4 == 0) {
          puVar3 = &DAT_0000e9f8;
        }
        else {
          puVar3 = *(undefined **)(local_c4 + 0x14);
        }
        g_print("New clock: %s\n",puVar3);
      }
    }
    else if (iVar6 == 0x2000000) {
      gst_message_parse_progress(local_4c,&local_f8,&local_fc,&local_100);
      switch(local_f8) {
      case 0:
      case 1:
        if (param_3 != 0) {
          local_24 = 1;
          local_110 = 1;
        }
        break;
      case 2:
      case 3:
      case 4:
        local_24 = 0;
      }
      if (DAT_00017964 == 0) {
        uVar1 = gettext("Progress: (%s) %s\n");
        g_print(uVar1,local_fc,local_100);
      }
      g_free(local_fc);
      g_free(local_100);
      if ((((param_3 != 0) && (local_24 == 0)) && (local_20 == 0)) && (local_28 != 0))
      goto LAB_0000ca98;
    }
    else if (iVar6 < 0x2000001) {
      if (iVar6 == 0x400000) {
        local_b0 = gst_object_get_path_string(*(undefined4 *)(local_4c + 0x30));
        gst_message_parse_request_state(local_4c,&local_f4);
        if (DAT_00017964 == 0) {
          uVar1 = gettext("Setting state to %s as requested by %s...\n");
          uVar2 = gst_element_state_get_name(local_f4);
          g_print(uVar1,uVar2,local_b0);
        }
        gst_element_set_state(param_1,local_f4);
        g_free(local_b0);
      }
    }
    else if (iVar6 == 0x4000000) {
      if (DAT_0001796c != 0) {
        local_94 = *(int **)(local_4c + 0x30);
        local_98 = gst_element_get_type();
        if (local_94 == (int *)0x0) {
          local_44 = 0;
        }
        else if ((*local_94 == 0) || (*(int *)*local_94 != local_98)) {
          local_44 = g_type_check_instance_is_a(local_94,local_98);
        }
        else {
          local_44 = 1;
        }
        if (local_44 == 0) {
          local_9c = *(int **)(local_4c + 0x30);
          local_a0 = gst_object_get_type();
          if (local_9c == (int *)0x0) {
            local_48 = 0;
          }
          else if ((*local_9c == 0) || (*(int *)*local_9c != local_a0)) {
            local_48 = g_type_check_instance_is_a(local_9c,local_a0);
          }
          else {
            local_48 = 1;
          }
          if (local_48 == 0) {
            if (DAT_00017964 == 0) {
              uVar1 = gettext("FOUND TOC\n");
              g_print(uVar1);
            }
          }
          else if (DAT_00017964 == 0) {
            uVar1 = gettext("FOUND TOC      : found by object \"%s\".\n");
            if (*(int *)(local_4c + 0x30) == 0) {
              pcVar4 = "(NULL)";
            }
            else {
              pcVar4 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
            }
            g_print(uVar1,pcVar4);
          }
        }
        else if (DAT_00017964 == 0) {
          uVar1 = gettext("FOUND TOC      : found by element \"%s\".\n");
          if (*(int *)(local_4c + 0x30) == 0) {
            pcVar4 = "(NULL)";
          }
          else {
            pcVar4 = *(char **)(*(int *)(local_4c + 0x30) + 0x14);
          }
          g_print(uVar1,pcVar4);
        }
        gst_message_parse_toc(local_4c,&local_cc,auStack_d0);
        local_a4 = gst_toc_get_entries(local_cc);
        g_list_foreach(local_a4,FUN_0000b304,0);
        gst_mini_object_unref(local_cc);
      }
    }
    else if (iVar6 == 0x40000000) {
      gst_message_parse_have_context(local_4c,&local_104);
      local_bc = gst_context_get_context_type(local_104);
      uVar1 = gst_context_get_structure(local_104);
      local_c0 = gst_structure_to_string(uVar1);
      if (DAT_00017964 == 0) {
        uVar1 = gettext("Got context from element \'%s\': %s=%s\n");
        g_print(uVar1,*(undefined4 *)(*(int *)(local_4c + 0x30) + 0x14),local_bc,local_c0);
      }
      g_free(local_c0);
      FUN_0000a948(local_104);
    }
    if (local_4c != 0) {
      FUN_0000a968(local_4c);
    }
  } while( true );
}
