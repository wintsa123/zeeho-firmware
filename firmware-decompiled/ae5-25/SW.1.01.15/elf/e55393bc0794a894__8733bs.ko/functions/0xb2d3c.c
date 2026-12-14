// 功能：实现 rtl8733bs_xmit_thread：处理相关业务逻辑；调用 sched_setscheduler、snprintf、kernel_sigaction、printk、s，使用字符串 "RTWHALXT-%s"，并访问全局量 LAB_000b2de0，根据条件分支处理。
// 名称：rtl8733bs_xmit_thread
// 地址：0xb2d3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_xmit_thread(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 local_b8;
  char *local_b4;
  char *local_b0;
  int local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  uint *local_90;
  int local_8c;
  int local_88;
  uint local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  uint local_78;
  int *local_74;
  int local_70;
  uint *local_6c;
  int local_68;
  char *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c [3];
  sched_param local_40;
  char local_3c [24];

  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  local_3c[0xe] = '\0';
  local_3c[0xf] = '\0';
  local_3c[0x10] = '\0';
  local_3c[0x11] = '\0';
  local_3c[0x12] = '\0';
  local_3c[0x13] = '\0';
  local_40.__sched_priority = 1;
  sched_setscheduler(*(__pid_t *)(((uint)&local_b8 & 0xffffe000) + 0xc),1,&local_40);
  snprintf(local_3c,0x14,"RTWHALXT-%s",*(char **)(param_1 + 0x463c));
  kernel_sigaction(0xf,2);
  uVar3 = extraout_r1;
  if (3 < rtw_drv_log_level) {
    local_b8 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: start %s(%s)\n",&_LC0,&_LC0,"rtl8733bs_xmit_thread");
    uVar3 = extraout_r1_00;
  }
  iVar11 = param_1 + 0x1038;
  local_68 = param_1 + 0x10d0;
  local_60 = &_LC0;
  do {
    iVar6 = _rtw_down_sema(local_68,uVar3);
    if (iVar6 == 0) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s: down sema fail!\n",&_LC0,&_LC0,"xmit_handler");
      }
LAB_000b2de0:
      if ((**(uint **)(*(int *)(((uint)&local_b8 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        flush_signals();
      }
      if (3 < rtw_drv_log_level) {
        local_b8 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) Exit\n",&_LC0,&_LC0,"rtl8733bs_xmit_thread");
      }
      **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 1;
      while (iVar11 = kthread_should_stop(), iVar11 == 0) {
        schedule();
        **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 1;
      }
      **(undefined4 **)(((uint)&local_b8 & 0xffffe000) + 0xc) = 0;
      return;
    }
    local_5c = local_60;
LAB_000b32ba:
    iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar6 == 1) || (iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar6 == 1)) {
      if (4 < rtw_drv_log_level) {
        uVar3 = *(undefined4 *)(param_1 + 0x463c);
        iVar11 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if (iVar11 == 1) {
          pcVar9 = "True";
        }
        else {
          pcVar9 = "False";
        }
        iVar11 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        local_b0 = "True";
        if (iVar11 != 1) {
          local_b0 = "False";
        }
        local_b8 = uVar3;
        local_b4 = pcVar9;
        printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
               "xmit_handler");
      }
      goto LAB_000b2de0;
    }
    *(int *)(((uint)&local_b8 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_b8 & 0xffffe000) + 4) + 0x200;
    iVar6 = rtw_txframes_pending(param_1);
    __local_bh_enable_ip(0xb32f4,0x200);
    uVar3 = extraout_r1_02;
    if (iVar6 != 0) {
      local_8c = *(int *)(param_1 + 0x10c0);
      cVar1 = *(char *)(param_1 + 0x10c4);
      rtw_hal_get_def_var(param_1,0x19,&local_54);
      local_88 = rtl8733b_get_tx_desc_size(param_1);
      while (iVar6 = rtw_dequeue_mgmt_xframe(iVar11), iVar6 != 0) {
        (**(code **)(param_1 + 0x452c))(param_1);
      }
      if (*(char *)(param_1 + 0x2e82) == '\x01') {
        local_50 = (uint)*(byte *)(param_1 + 0x10c5);
        local_4c[0] = (uint)*(byte *)(param_1 + 0x10c6);
        local_4c[1] = (uint)*(byte *)(param_1 + 0x10c7);
        local_4c[2] = (uint)*(byte *)(param_1 + 0x10c8);
      }
      else {
        local_50 = 0;
        local_4c[0] = 1;
        local_4c[1] = 2;
        local_4c[2] = 3;
      }
      uVar3 = 0;
      local_94 = 0;
      if (cVar1 == '\x01') goto LAB_000b325e;
      local_90 = &local_50;
      local_6c = local_4c + (byte)(cVar1 - 2);
      local_84 = 0xff;
      local_a4 = 0;
      local_a0 = 0;
      do {
        uVar8 = *local_90;
        puVar14 = (undefined4 *)(local_8c + uVar8 * 8);
        local_90 = local_90 + 1;
        iVar6 = check_pending_xmitbuf(iVar11);
        if (((iVar6 == 1) && (*(char *)(param_1 + 0x5d5) == '\x01')) && (puVar14[1] - 1 < 4))
        goto LAB_000b32a8;
        rtw_halmac_get_tx_queue_page_num(*(undefined4 *)(param_1 + 0x14),uVar8 & 0xff,&local_58);
        *(int *)(((uint)&local_b8 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_b8 & 0xffffe000) + 4) + 0x200;
        local_7c = *(undefined4 **)(local_8c + uVar8 * 8);
        piVar13 = (int *)*local_7c;
        bVar2 = rtw_end_of_queue_search(local_7c,*piVar13);
        local_78 = (uint)bVar2;
        local_9c = 0;
        local_64 = "%s%sRTW: ERROR %s: coalesce FAIL!";
        iVar6 = local_94;
        local_80 = puVar14;
LAB_000b31d6:
        iVar5 = rtw_end_of_queue_search(local_7c,piVar13);
        if (iVar5 == 0) {
          local_98 = piVar13 + 2;
          local_74 = (int *)*piVar13;
LAB_000b30fa:
          local_70 = rtw_is_list_empty(local_98);
          if (local_70 != 0) goto LAB_000b300e;
          piVar10 = (int *)piVar13[2];
          iVar4 = rtw_calculate_wlan_pkt_size_by_attribue(piVar10 + 2);
          iVar5 = local_54;
          if (iVar6 != 0) {
            uVar8 = local_88 + iVar4;
            if ((*(int *)(iVar6 + 0x20) + 7U & 0xfffffff8) + uVar8 < 0x5001) {
              bVar2 = *(byte *)(iVar6 + 0x3c);
              iVar4 = __aeabi_uidiv(uVar8,local_54);
              uVar12 = (uint)bVar2 + iVar4;
              if ((iVar5 - 1U & uVar8) != 0) {
                uVar12 = uVar12 + 1;
              }
              if ((local_58 < uVar12 || local_a4 == 7) ||
                 ((local_a4 != 0 &&
                  (iVar5 = rtw_hal_busagg_qsel_check
                                     (param_1,local_84,*(undefined1 *)((int)piVar10 + 0x71)),
                  iVar5 == 0)))) goto LAB_000b316e;
              goto LAB_000b2f8a;
            }
LAB_000b316e:
            if ((*(int *)(iVar6 + 0x20) != 0) && (iVar5 = *(int *)(iVar6 + 0x14), iVar5 != 0)) {
              *(undefined1 *)(iVar5 + 0xe1) = (undefined1)local_a4;
              *(undefined1 *)(iVar6 + 0x3d) = (undefined1)local_a4;
              rtl8733b_update_txdesc(iVar5,*(undefined4 *)(iVar5 + 0xd8));
              rtw_free_xmitframe(iVar11,iVar5);
              *(undefined4 *)(iVar6 + 0x14) = 0;
              enqueue_pending_xmitbuf(iVar11,iVar6);
              if (local_78 != 0) goto LAB_000b2f72;
              iVar5 = _rtw_queue_empty(local_98);
              iVar6 = local_94;
              if (iVar5 != 1) goto LAB_000b31ec;
              local_a0 = 0xc;
              goto LAB_000b301a;
            }
            rtw_free_xmitbuf(iVar11,iVar6);
            local_9c = local_9c + -1;
          }
LAB_000b2f72:
          iVar6 = rtw_alloc_xmitbuf(iVar11);
          if (iVar6 == 0) {
            iVar5 = _rtw_queue_empty(local_98);
            if (iVar5 == 1) {
              local_a0 = 0xb;
              goto LAB_000b301a;
            }
            local_a0 = 0xb;
            goto LAB_000b333c;
          }
          local_9c = local_9c + 1;
          local_a4 = local_70;
LAB_000b2f8a:
          if ((((*(uint *)(param_1 + 0x18) & 0x210) != 0) &&
              ((*(uint *)(piVar10[0x1f] + 0x220) & 4) != 0)) && ((char)piVar10[0x1c] == '\0')) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: one not triggered pkt in queue when this STA sleep, break and goto next sta\n"
                     ,local_5c,local_5c,"xmit_xmitframes");
            }
            goto LAB_000b300e;
          }
          piVar7 = (int *)piVar10[1];
          iVar5 = *piVar10;
          *(int **)(iVar5 + 4) = piVar7;
          *piVar7 = iVar5;
          *piVar10 = (int)piVar10;
          piVar10[1] = (int)piVar10;
          piVar13[4] = piVar13[4] + -1;
          local_80[1] = local_80[1] + -1;
          if (local_a4 == 0) {
            uVar3 = rtw_get_ff_hwaddr(piVar10);
            *(undefined4 *)(iVar6 + 0x38) = uVar3;
            *(int **)(iVar6 + 0x14) = piVar10;
            piVar10[0x37] = iVar6;
            piVar10[0x36] = *(int *)(iVar6 + 0x30);
            iVar5 = rtw_xmitframe_coalesce(param_1,piVar10[0x33],piVar10);
            if (iVar5 != 0) {
              local_a4 = 1;
              goto LAB_000b309c;
            }
            if (1 < rtw_drv_log_level) goto LAB_000b2ff2;
            goto LAB_000b306c;
          }
          piVar10[0x37] = iVar6;
          piVar10[0x36] = *(int *)(iVar6 + 0x30);
          iVar5 = rtw_xmitframe_coalesce(param_1,piVar10[0x33],piVar10);
          if (iVar5 == 0) {
            if (1 < rtw_drv_log_level) {
LAB_000b2ff2:
              printk(local_64,local_5c,local_5c,"xmit_xmitframes");
            }
          }
          else {
            local_a4 = local_a4 + 1;
            rtl8733b_update_txdesc(piVar10,piVar10[0x36]);
LAB_000b309c:
            rtw_count_tx_stats(param_1,piVar10,piVar10[7]);
            local_84 = (uint)*(byte *)((int)piVar10 + 0x71);
            uVar12 = local_88 + piVar10[7];
            uVar8 = local_54 - 1;
            cVar1 = __aeabi_uidiv(uVar12);
            cVar1 = cVar1 + ((uVar8 & uVar12) != 0);
            *(char *)(piVar10 + 0x38) = cVar1;
            *(char *)(iVar6 + 0x3c) = cVar1 + *(char *)(iVar6 + 0x3c);
            *(uint *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + (uVar12 + 7 & 0xfffffff8);
            *(uint *)(iVar6 + 0x20) = (*(int *)(iVar6 + 0x20) + 7U & 0xfffffff8) + uVar12;
          }
          if (local_a4 != 1) {
LAB_000b306c:
            rtw_free_xmitframe(iVar11,piVar10);
          }
          goto LAB_000b30fa;
        }
LAB_000b333c:
        __local_bh_enable_ip(0xb333c,0x200);
        iVar5 = local_9c + -1;
        uVar3 = extraout_r1_03;
        if (local_9c != 0) {
          do {
            _rtw_sdio_free_xmitbuf_sema_down(iVar11);
            iVar5 = iVar5 + -1;
            uVar3 = extraout_r1_04;
          } while (iVar5 != -1);
        }
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0x20) == 0) {
            rtw_free_xmitbuf(iVar11,iVar6);
            _rtw_sdio_free_xmitbuf_sema_up(iVar11);
            uVar3 = extraout_r1_01;
          }
          else {
            iVar5 = *(int *)(iVar6 + 0x14);
            *(undefined1 *)(iVar5 + 0xe1) = (undefined1)local_a4;
            *(undefined1 *)(iVar6 + 0x3d) = (undefined1)local_a4;
            rtl8733b_update_txdesc(iVar5,*(undefined4 *)(iVar5 + 0xd8));
            rtw_free_xmitframe(iVar11,iVar5);
            *(undefined4 *)(iVar6 + 0x14) = 0;
            enqueue_pending_xmitbuf(iVar11,iVar6);
            rtw_yield_os();
            uVar3 = extraout_r1_05;
          }
        }
        if (local_a0 == 0xb) {
          _rtw_sdio_free_xmitbuf_sema_down(iVar11);
          _rtw_sdio_free_xmitbuf_sema_up(iVar11);
          goto LAB_000b32ba;
        }
      } while (local_6c != local_90);
      if ((local_a0 - 0xbU & 0xfffffffd) != 0) goto LAB_000b325e;
LAB_000b32a8:
      if (*(char *)(param_1 + 0x2e82) == '\0') {
        rtw_usleep_os(10);
      }
      else {
        rtw_msleep_os(1);
      }
      goto LAB_000b32ba;
    }
LAB_000b325e:
    if ((**(uint **)(*(int *)(((uint)&local_b8 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
      flush_signals();
      uVar3 = extraout_r1_06;
    }
  } while( true );
LAB_000b300e:
  iVar5 = _rtw_queue_empty(local_98);
  if (iVar5 == 1) {
LAB_000b301a:
    piVar10 = (int *)piVar13[1];
    iVar5 = *piVar13;
    *(int **)(iVar5 + 4) = piVar10;
    *piVar10 = iVar5;
    *piVar13 = (int)piVar13;
    piVar13[1] = (int)piVar13;
  }
  else if (local_a0 == 0xc) {
LAB_000b31ec:
    piVar10 = (int *)piVar13[1];
    iVar5 = *piVar13;
    *(int **)(iVar5 + 4) = piVar10;
    *piVar10 = iVar5;
    *piVar13 = (int)piVar13;
    piVar13[1] = (int)piVar13;
    rtw_list_insert_tail(piVar13,*local_80);
    goto LAB_000b31d0;
  }
  if (local_a0 != 0) goto LAB_000b333c;
LAB_000b31d0:
  local_a0 = 0;
  piVar13 = local_74;
  goto LAB_000b31d6;
}
