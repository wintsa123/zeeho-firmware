// 功能：实现 rfc_parse_frame：解析输入并执行相应处理流程；调用 CsrMblkReadTail、CsrMblkReadHead、CsrBtMblkReadHead8、rfc_calc_crbit、rfc_frame_crc，操作全局量 LAB_0027de62、LAB_0027dd48，根据条件分支处理，读写参数对象字段。
// 名称：rfc_parse_frame
// 地址：0x27d9c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_parse_frame(int param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  byte local_37;
  undefined1 local_36;
  byte local_35;
  byte local_34;
  undefined1 local_33;
  undefined2 local_32;
  byte local_30;
  byte local_2f;
  byte local_2e;
  int local_2c;

  iVar9 = param_1 + 0xc;
  local_2c = __stack_chk_guard;
  CsrMblkReadTail(iVar9,&local_37,1);
  CsrMblkReadHead(iVar9,&local_30,3);
  if ((int)((uint)local_2e << 0x1f) < 0) {
    uVar7 = (uint)local_2e;
    iVar10 = 4;
  }
  else {
    CsrBtMblkReadHead8(iVar9,&local_36);
    iVar10 = 5;
    uVar7 = (uint)CONCAT11(local_36,local_2e);
  }
  if ((int)((uint)local_30 << 0x1f) < 0) {
    uVar7 = uVar7 >> 1;
    iVar12 = -((int)((uint)local_30 << 0x1e) >> 0x1f);
    uVar11 = iVar10 + uVar7;
    bVar8 = local_30 >> 2;
    uVar6 = (*(ushort *)(*(int *)(param_1 + 4) + 0x34) & 0xff) >> 7;
    if (local_2f == 0x53) {
      iVar9 = rfc_calc_crbit(uVar6,0);
      uVar7 = rfc_frame_crc(&local_30,3);
      if ((iVar12 == iVar9 && uVar11 == param_2) && (uVar11 == 4 && local_37 == uVar7)) {
        rfc_find_chan_by_dlci(param_1,bVar8);
        if (*(int *)(param_1 + 8) == 0) goto LAB_0027de62;
        crank_channel_fsm(param_1,0,8);
      }
    }
    else if (local_2f < 0x54) {
      if (local_2f == 0x1f) {
LAB_0027dd48:
        iVar9 = rfc_calc_crbit(uVar6,1,0);
        uVar7 = rfc_frame_crc(&local_30,3);
        if (((iVar12 == iVar9 && uVar11 == param_2) && (uVar11 == 4 && local_37 == uVar7)) &&
           (rfc_find_chan_by_dlci(param_1,bVar8), *(int *)(param_1 + 8) != 0)) {
          crank_channel_fsm(param_1,0,7);
        }
      }
      else if (local_2f == 0x3f) {
        iVar9 = rfc_calc_crbit(uVar6,0);
        uVar7 = rfc_frame_crc(&local_30,3);
        if ((iVar12 == iVar9 && uVar11 == param_2) && (uVar11 == 4 && local_37 == uVar7)) {
          if (bVar8 == 0) {
            _local_33 = CONCAT11(1,local_33);
            *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
            crank_channel_fsm(param_1,&local_32,1);
          }
          else {
            rfc_find_chan_by_dlci(param_1,bVar8);
            if (*(int *)(param_1 + 8) == 0) {
              iVar9 = rfc_validate_server_connect_req(param_1,bVar8);
              if (iVar9 == 0) {
                rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 4) + 0x34),bVar8,
                                  *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
                goto LAB_0027dc10;
              }
              rfc_timer_cancel(*(int *)(param_1 + 4) + 0x10);
              *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 0;
              crank_channel_fsm(param_1,0,3);
            }
            else {
              crank_channel_fsm(param_1,0,0xb);
            }
          }
        }
      }
      else if (local_2f == 0xf) goto LAB_0027dd48;
    }
    else if (local_2f == 0xef) {
      if (bVar8 == 0) {
        iVar10 = rfc_calc_crbit(uVar6,2,0);
        if ((uVar11 == param_2) &&
           ((((iVar12 == iVar10 &&
               (uint)local_37 == (uint)(byte)*(undefined2 *)(*(int *)(param_1 + 4) + 0x38) ||
              (uVar7 = rfc_frame_crc(&local_30,2), local_37 == uVar7)) &&
             (iVar10 = CsrBtMblkReadHead8(iVar9,&local_35), iVar10 != 0)) &&
            ((int)((uint)local_35 << 0x1f) < 0)))) {
          iVar10 = CsrBtMblkReadHead8(iVar9,&local_32);
          if (iVar10 != 0) {
            bVar8 = (byte)local_32;
            if ((int)((uint)(byte)local_32 << 0x1f) < 0) {
              uVar7 = (uint)(byte)local_32;
            }
            else {
              iVar10 = CsrBtMblkReadHead8(iVar9,&local_32);
              if (iVar10 == 0) goto LAB_0027dc0a;
              uVar7 = (uint)CONCAT11((byte)local_32,bVar8);
            }
            uVar6 = CsrMblkGetLength(*(undefined4 *)(param_1 + 0xc));
            if (uVar6 == uVar7 >> 1) {
              uVar11 = (uint)local_35;
              uVar7 = uVar11 & 0xfd;
              if (uVar7 == 0x61) {
                if (uVar6 == 0) {
                  iVar9 = *(int *)(param_1 + 4);
                  uVar1 = *(ushort *)(iVar9 + 0x34);
                  if ((int)((uint)uVar1 << 0x14) < 0) {
                    if ((int)(uVar11 << 0x1e) < 0) {
                      if ((int)((uint)uVar1 << 0x10) < 0) {
                        *(ushort *)(iVar9 + 0x34) = uVar1 ^ 0x8000;
                        rfc_send_fc_ind(param_1);
                      }
                      rfc_send_fc_cmdrsp(param_1,1,0x61);
                    }
                    else {
                      rfc_timer_cancel(iVar9 + 0x30);
                    }
                    goto LAB_0027dc0a;
                  }
                }
                rfc_send_nsc_rsp(param_1,0x61,(uVar11 & 3) >> 1);
              }
              else if (uVar7 < 0x62) {
                if (uVar7 == 0x21) {
                  if ((int)(uVar11 << 0x1e) < 0) {
                    iVar9 = rfc_create_test_cmdrsp(param_1,1,*(undefined4 *)(param_1 + 0xc));
                    if (iVar9 != 0) {
                      *(undefined4 *)(param_1 + 0xc) = 0;
                      L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,iVar9);
                    }
                  }
                  else {
                    rfc_send_test_cfm(*(undefined2 *)(*(int *)(param_1 + 4) + 4),
                                      *(int *)(param_1 + 4) + 0x3c,*(undefined4 *)(param_1 + 0xc),0)
                    ;
                    *(undefined4 *)(param_1 + 0xc) = 0;
                    rfc_timer_cancel(*(int *)(param_1 + 4) + 0x14);
                  }
                }
                else if (uVar7 == 0x51) {
                  if (uVar6 == 2) {
                    CsrBtMblkReadHead8(iVar9,&local_32);
                    bVar8 = (byte)local_32 >> 2;
                    if ((int)((uint)local_35 << 0x1e) < 0) {
                      rfc_find_chan_by_dlci(param_1,bVar8);
                      if (*(int *)(param_1 + 8) == 0) {
LAB_0027e2fa:
                        rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 4) + 0x34),bVar8,
                                          *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
                      }
                      else {
                        CsrBtMblkReadHead8(iVar9,&local_33);
                        bVar5 = local_33 & 1;
                        bVar8 = local_33 >> 1;
                        iVar9 = rfc_validate_line_status(bVar5,bVar8);
                        if (iVar9 != 0) {
                          rfc_send_line_status_ind(param_1,bVar5,bVar8);
                          uVar4 = rfc_create_linestatus_cmdrsp(param_1,1,local_33,(byte)local_32);
                          L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar4)
                          ;
                        }
                      }
                    }
                    else {
                      rfc_find_chan_by_dlci(param_1,bVar8);
                      if (*(int *)(param_1 + 8) == 0) goto LAB_0027e2fa;
                      rfc_timer_cancel(*(int *)(param_1 + 8) + 0x24);
                    }
                  }
                }
                else {
                  if (uVar7 != 0x11) goto LAB_0027defc;
                  if (uVar6 == 1) {
                    CsrBtMblkReadHead8(iVar9,&local_32);
                    uVar7 = (uint)(byte)local_32;
                    bVar8 = (byte)local_32 >> 2;
                    _local_33 = CONCAT11(bVar8,local_33);
                    rfc_send_nsc_ind(*(undefined2 *)(*(int *)(param_1 + 4) + 4),
                                     *(int *)(param_1 + 4) + 0x3c,bVar8,(uVar7 & 3) >> 1);
                  }
                }
              }
              else if (uVar7 == 0x91) {
                bVar13 = uVar6 == 1;
                if ((bVar13) || (uVar6 == 8)) {
                  pbVar2 = (byte *)CsrPmemAlloc(0xc);
                  CsrBtMblkReadHead8(iVar9,pbVar2);
                  *pbVar2 = *pbVar2 >> 2;
                  if (bVar13) {
                    pbVar2[1] = 1;
                  }
                  else {
                    CsrBtMblkReadHead8s(iVar9,7,pbVar2 + 2,&local_34,pbVar2 + 7,pbVar2 + 8,
                                        pbVar2 + 9,&local_33,&local_32);
                    pbVar2[3] = local_34 & 3;
                    bVar8 = local_34 >> 3;
                    pbVar2[4] = local_34 >> 2 & 1;
                    local_34 = local_34 >> 4;
                    pbVar2[5] = bVar8 & 1;
                    pbVar2[6] = local_34 & 3;
                    pbVar2[7] = pbVar2[7] & 0x3f;
                    uVar4 = *(undefined4 *)(param_1 + 0xc);
                    *(ushort *)(pbVar2 + 10) = _local_33;
                    CsrMblkDestroy(uVar4);
                    pbVar2[1] = bVar13;
                  }
                  rfc_find_chan_by_dlci(param_1,*pbVar2);
                  if ((int)((uint)local_35 << 0x1e) < 0) {
                    if (*(int *)(param_1 + 8) == 0) {
                      iVar9 = rfc_validate_server_connect_req(param_1,*pbVar2);
                      if (iVar9 == 0) goto LAB_0027e2cc;
                      rfc_timer_cancel(*(int *)(param_1 + 4) + 0x10);
                      *(byte **)(*(int *)(param_1 + 8) + 0x58) = pbVar2;
                      *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = 2;
                      crank_channel_fsm(param_1,0,3);
                    }
                    else {
                      *(byte **)(*(int *)(param_1 + 8) + 0x58) = pbVar2;
                      iVar9 = *(int *)(param_1 + 8);
                      if (*(int *)(iVar9 + 0x50) == 3) {
                        rfc_send_portneg_ind
                                  (*(undefined2 *)(iVar9 + 4),*(undefined2 *)(iVar9 + 0x3c),
                                   *(undefined4 *)(iVar9 + 0x58));
                        CsrPmemFree(pbVar2);
                        *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = 0;
                      }
                    }
                  }
                  else {
                    if (*(int *)(param_1 + 8) != 0) {
                      rfc_timer_cancel(*(int *)(param_1 + 8) + 0x1c);
                      rfc_send_portneg_cfm
                                (*(undefined2 *)(*(int *)(param_1 + 8) + 4),
                                 *(undefined2 *)(*(int *)(param_1 + 8) + 0x3c),pbVar2,0);
                      goto LAB_0027e13a;
                    }
LAB_0027e2cc:
                    rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 4) + 0x34),*pbVar2,
                                      *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
LAB_0027e13a:
                    CsrPmemFree(pbVar2);
                  }
                }
              }
              else if (uVar7 < 0x92) {
                if (uVar7 == 0x81) {
                  if (uVar6 == 8) {
                    pbVar2 = (byte *)CsrPmemAlloc();
                    CsrBtMblkReadHead8s(iVar9,8,pbVar2,pbVar2 + 1,pbVar2 + 2,pbVar2 + 3,&local_33,
                                        &local_32,pbVar2 + 6,pbVar2 + 7);
                    uVar4 = *(undefined4 *)(param_1 + 0xc);
                    *(ushort *)(pbVar2 + 4) = _local_33;
                    CsrMblkDestroy(uVar4);
                    rfc_find_chan_by_dlci(param_1,*pbVar2);
                    if (-1 < (int)((uint)local_35 << 0x1e)) {
                      if (*(int *)(param_1 + 8) != 0) {
                        rfc_timer_cancel(*(int *)(param_1 + 8) + 0xc);
                        if (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 8) + 0x34) << 0x19)) {
                          *(byte **)(*(int *)(param_1 + 8) + 0x54) = pbVar2;
                          crank_channel_fsm(param_1,0,6);
                          goto LAB_0027dc0a;
                        }
                      }
                      goto LAB_0027e13a;
                    }
                    if (*(int *)(param_1 + 8) == 0) {
LAB_0027e2b8:
                      FUN_000ea1e4(param_1,pbVar2);
                    }
                    else {
                      *(byte **)(*(int *)(param_1 + 8) + 0x54) = pbVar2;
                      iVar9 = *(int *)(param_1 + 8);
                      if (*(int *)(iVar9 + 0x50) == 3) {
                        if ((pbVar2[7] != 0) && (*(int *)(iVar9 + 0x4c) == 0)) {
                          _local_33 = CONCAT21(0x1005,local_33);
                          *(undefined4 *)(iVar9 + 0x54) = 0;
                          crank_channel_fsm(param_1,&local_32,5);
                          *(undefined4 *)(param_1 + 8) = 0;
                          goto LAB_0027e2b8;
                        }
                        crank_channel_fsm(param_1,0,10);
                      }
                    }
                  }
                }
                else {
LAB_0027defc:
                  rfc_send_nsc_rsp(param_1,uVar11,(uVar11 & 3) >> 1);
                }
              }
              else if (uVar7 == 0xa1) {
                if (uVar6 == 0) {
                  iVar9 = *(int *)(param_1 + 4);
                  uVar1 = *(ushort *)(iVar9 + 0x34);
                  if ((int)((uint)uVar1 << 0x14) < 0) {
                    if ((int)(uVar11 << 0x1e) < 0) {
                      if (-1 < (int)((uint)uVar1 << 0x10)) {
                        *(ushort *)(iVar9 + 0x34) = uVar1 ^ 0x8000;
                        rfc_send_fc_ind(param_1,0xa1);
                        rfc_data_kick_all(param_1);
                      }
                      rfc_send_fc_cmdrsp(param_1,1,0xa1);
                    }
                    else {
                      rfc_timer_cancel(iVar9 + 0x2c);
                    }
                    goto LAB_0027dc0a;
                  }
                }
                rfc_send_nsc_rsp(param_1,0xa1,(uVar11 & 3) >> 1);
              }
              else {
                if (uVar7 != 0xe1) goto LAB_0027defc;
                if ((uVar6 - 2 & 0xffff) < 2) {
                  _local_33 = (ushort)local_33;
                  CsrBtMblkReadHead8s(iVar9,2,&local_34,&local_33);
                  if (uVar6 == 3) {
                    CsrBtMblkReadHead8(iVar9,&local_32);
                  }
                  bVar8 = local_34 >> 2;
                  rfc_find_chan_by_dlci(param_1,bVar8);
                  iVar9 = *(int *)(param_1 + 8);
                  if ((int)((uint)local_35 << 0x1e) < 0) {
                    if (iVar9 == 0) goto LAB_0027de62;
                    if (((int)((uint)local_33 << 0x1e) < 0) &&
                       (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 4) + 0x34) << 0x14))) {
                      rfc_send_nsc_rsp(param_1,0xe1,1);
                    }
                    else {
                      uVar4 = rfc_create_modem_status_cmdrsp
                                        (param_1,1,local_34,(uint)local_33,(byte)local_32);
                      L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar4);
                      bVar8 = (byte)local_32;
                      bVar5 = local_33 & 0xfe;
                      _local_33 = _local_33 & 0xfffffe;
                      rfc_send_msc_ind(param_1,bVar5,bVar8 >> 1);
                      crank_channel_fsm(param_1,0,0x16);
                      rfc_update_msc_fc_status
                                (*(int *)(param_1 + 8) + 0x34,
                                 *(undefined2 *)(*(int *)(param_1 + 4) + 0x34),0x2000,local_33);
                      if ((*(char *)(*(int *)(param_1 + 8) + 6) == '\a') &&
                         ((int)((uint)*(ushort *)(*(int *)(param_1 + 8) + 0x34) << 0x12) < 0)) {
                        rfc_data_kick_all(param_1);
                      }
                    }
                  }
                  else if ((iVar9 != 0) &&
                          (iVar9 = rfc_is_timer_running(*(undefined4 *)(iVar9 + 0x20)), iVar9 != 0))
                  {
                    rfc_timer_cancel(*(int *)(param_1 + 8) + 0x20);
                    crank_channel_fsm(param_1,0,0x15);
                  }
                }
              }
            }
          }
        }
      }
      else {
        rfc_find_chan_by_dlci(param_1,bVar8);
        iVar9 = *(int *)(param_1 + 8);
        if (iVar9 == 0) goto LAB_0027de62;
        if ((*(ushort *)(iVar9 + 0x34) & 0x600) != 0x600) {
          crank_channel_fsm(param_1,0,0x17);
          iVar9 = *(int *)(param_1 + 8);
        }
        uVar3 = (uint)*(ushort *)(iVar9 + 0x46);
        if (uVar3 == 0) {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x4c);
        }
        if (uVar3 < uVar7) goto LAB_0027de56;
        if ((*(ushort *)(iVar9 + 0x34) & 0x40) == 0) {
          iVar9 = rfc_calc_crbit(uVar6,2);
          if ((uVar11 == param_2) &&
             ((iVar12 == iVar9 &&
               (uint)local_37 == (uint)(byte)*(undefined2 *)(*(int *)(param_1 + 8) + 0x38) ||
              (uVar6 = rfc_frame_crc(&local_30,2), local_37 == uVar6)))) {
            FUN_0027d670(param_1,uVar7);
          }
        }
      }
    }
    else if (local_2f == 0xff) {
      CsrBtMblkReadHead8(iVar9,&local_32);
      rfc_find_chan_by_dlci(param_1,bVar8);
      iVar9 = *(int *)(param_1 + 8);
      if (iVar9 == 0) {
LAB_0027de62:
        rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 4) + 0x34),bVar8,
                          *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
      }
      else {
        if ((*(ushort *)(iVar9 + 0x34) & 0x600) != 0x600) {
          crank_channel_fsm(param_1,0,0x17);
          iVar9 = *(int *)(param_1 + 8);
        }
        uVar3 = (uint)*(ushort *)(iVar9 + 0x46);
        if (uVar3 == 0) {
          uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x4c);
        }
        if (uVar3 < uVar7) {
LAB_0027de56:
          uVar4 = 4;
LAB_0027de58:
          crank_channel_fsm(param_1,0,uVar4);
        }
        else if ((*(ushort *)(iVar9 + 0x34) & 0x40) == 0) {
          iVar9 = rfc_calc_crbit(uVar6,2);
          if (((param_2 == (uVar11 + 1 & 0xffff)) &&
              (((iVar12 == iVar9 &&
                 (uint)local_37 == (uint)(*(ushort *)(*(int *)(param_1 + 8) + 0x38) >> 8) ||
                (uVar6 = rfc_frame_crc(&local_30,2), local_37 == uVar6)) && (bVar8 != 0)))) &&
             (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 4) + 0x34) << 0x14))) {
            *(ushort *)(*(int *)(param_1 + 8) + 0x42) =
                 *(short *)(*(int *)(param_1 + 8) + 0x42) + (ushort)(byte)local_32;
            FUN_0027d670(param_1,uVar7);
          }
        }
      }
    }
    else if (local_2f == 0x73) {
      iVar9 = rfc_calc_crbit(uVar6,1,0);
      uVar7 = rfc_frame_crc(&local_30,3);
      if ((iVar12 == iVar9 && uVar11 == param_2) && (uVar11 == 4 && local_37 == uVar7)) {
        rfc_find_chan_by_dlci(param_1,bVar8);
        if (*(int *)(param_1 + 8) != 0) {
          rfc_timer_cancel(*(int *)(param_1 + 8) + 0xc);
          rfc_timer_cancel(*(int *)(param_1 + 8) + 0x10);
          if (*(char *)(*(int *)(param_1 + 8) + 7) == '\0') {
            uVar4 = 0xf;
          }
          else if ((*(ushort *)(*(int *)(param_1 + 8) + 0x34) & 0x40) == 0) {
            uVar4 = 0x10;
          }
          else {
            uVar4 = 0x11;
          }
          goto LAB_0027de58;
        }
      }
    }
  }
LAB_0027dc0a:
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0xc));
LAB_0027dc10:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
