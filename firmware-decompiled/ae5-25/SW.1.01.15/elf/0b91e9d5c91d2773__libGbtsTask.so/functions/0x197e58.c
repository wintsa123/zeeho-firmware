// 功能：实现 CsrBtCmDmArrivalHandler：处理相关业务逻辑；调用 dm_sm_register_req、dm_hci_read_local_version、CsrPmemAlloc、dm_lp_write_roleswitch_policy_req、CsrBtCmDmWriteCachedPageModeCfmHandler，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 DAT_003157dc，按多分支选择处理路径。
// 名称：CsrBtCmDmArrivalHandler
// 地址：0x197e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmArrivalHandler(int *param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  ushort *puVar6;
  undefined1 local_1d;
  int local_1c;

  puVar6 = (ushort *)*param_1;
  uVar1 = *puVar6;
  local_1c = __stack_chk_guard;
  uVar5 = uVar1 & 0xffc0;
  if (uVar5 == 0x340) {
    switch(uVar1) {
    case 0x340:
      if (param_1[2] == 0xe) {
        dm_sm_register_req(CSR_BT_CM_IFACEQUEUE,0,2,1,1,0,0,0);
        dm_hci_read_local_version(0);
      }
      break;
    case 0x341:
      puVar2 = (undefined1 *)CsrPmemAlloc(2);
      *puVar2 = 0;
      puVar2[1] = 0;
      dm_lp_write_roleswitch_policy_req(0,1,puVar2);
      break;
    case 0x342:
      CsrBtCmDmWriteCachedPageModeCfmHandler();
      break;
    case 0x343:
      CsrBtCmDmWriteCachedClockOffsetCfmHandler();
      break;
    case 0x344:
      CsrBtCmDmClearParamCacheCfmHandler();
      break;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_003157dc,4,uVar1,(short)param_1[2],
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                 ,0x127);
      break;
    case 0x346:
      CsrBtCmDmAclOpenCfmInSdcCloseStateHandler();
      CsrBtCmDmAclOpenCfmScStateHandler(param_1);
      if (*param_1 != 0) {
        CsrSchedMessagePut((short)param_1[4],4);
      }
      goto LAB_0019819c;
    case 0x348:
      if ((puVar6[9] & 8) == 0) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateAclDisconnectEvents,2,0,puVar6,puVar6 + 8);
        CsrBtCmDmAclCloseIndHandler(param_1);
      }
      else {
        CsrBtCmLeAclClosedIndHandler();
      }
      break;
    case 0x349:
      CsrBtCmDmHciRemoteNameCompleteHandler();
      break;
    case 0x34a:
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateRoleSwitchEvents,8,(char)puVar6[2],puVar6,0);
      CsrBtCmDmHciSwitchRoleCompleteHandler(param_1);
      break;
    case 0x34b:
      dm_set_default_link_policy_req(3,3,0);
      break;
    case 0x34e:
      CsrBtCmAlwaysMasterDevicesCfmHandler();
      break;
    case 0x34f:
      dm_free_upstream_primitive(puVar6);
      *param_1 = 0;
      break;
    case 0x350:
      CsrBtCmCallbackDispatchSimple(param_1,puVar6);
      break;
    case 0x351:
      CsrBtCmCallbackDispatchSimple(param_1,puVar6);
      break;
    case 0x354:
      if ((puVar6[8] & 8) == 0) {
        if ((char)param_1[0x53] == '\x01') {
          *(undefined1 *)(param_1 + 0x53) = 0;
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
        }
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropgateAclConnectEvents,2,(char)puVar6[0xc],puVar6,puVar6 + 0xc);
        CsrBtCmDmAclConnHandleIndHandler(param_1);
        if (-1 < (int)((uint)puVar6[8] << 0x1f)) {
          CsrBtCmDmHciQosSetupDirect(param_1,0xffff,puVar6 + 4,1);
        }
      }
      else {
        CsrBtCmLeAclConnHandleIndHandler();
      }
      break;
    case 0x355:
      CsrBtCmLeAcceptConnparamUpdateIndHandler();
      break;
    case 0x356:
      if ((puVar6[8] & 8) == 0) {
        CsrBtCmDmHciQosSetupDirect(param_1,0xffff,puVar6 + 4,0);
        *(undefined1 *)(param_1 + 0x53) = 1;
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
      }
      break;
    case 0x357:
      break;
    }
    goto switchD_00197f66_caseD_357;
  }
  if (uVar5 != 0x3c0) {
    if (uVar5 == 0x2c0) {
      switch(uVar1) {
      case 0x2c0:
        CsrBtCmDmSyncRegisterCfmHandler();
        break;
      default:
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,4,uVar1,(short)param_1[2],
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x187);
        break;
      case 0x2c2:
        local_1d = 0;
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropgateSyncConnectEvents,4,(char)puVar6[4],puVar6,&local_1d);
        CsrBtCmDmSyncConnectCfmHandler(param_1);
        break;
      case 0x2c3:
        CsrBtCmDmSyncConnectIndHandler();
        break;
      case 0x2c4:
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSyncDiscCfmEvents,4,(char)puVar6[4],puVar6,0);
        CsrBtCmDmSyncDisconnectCfmHandler(param_1);
        break;
      case 0x2c5:
        CsrBtCmDmSyncRenegotiateCfmHandler();
        break;
      case 0x2c6:
        local_1d = 1;
        CsrBtCmPropgateEvent
                  (param_1,CsrBtCmPropgateSyncConnectEvents,4,(char)puVar6[4],puVar6,&local_1d);
        CsrBtCmDmSyncConnectCompleteIndHandler(param_1);
        break;
      case 0x2c7:
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSyncDiscIndEvents,4,(char)puVar6[4],puVar6,0);
        CsrBtCmDmSyncDisconnectIndHandler(param_1);
        break;
      case 0x2c8:
        CsrBtCmDmSyncRenegotiateIndHandler();
      }
      goto switchD_00197f66_caseD_357;
    }
    if (uVar1 == 0x15) {
      CsrBtCmDmHciExtendedInquiryResultIndHandler();
      goto switchD_00197f66_caseD_357;
    }
    if (uVar1 < 0x16) {
      if (uVar1 == 0x12) {
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateModeChangeEvents,0x10,(char)puVar6[2],puVar6,0);
        CsrBtCmDmStoreActualMode(param_1);
        CsrBtCmDmHciModeChangeEventHandler(param_1);
        goto switchD_00197f66_caseD_357;
      }
      if (uVar1 < 0x13) {
        if (uVar1 == 0x10) {
          CsrBtCmDmHciInquiryResultHandler();
          goto switchD_00197f66_caseD_357;
        }
        if (uVar1 == 0x11) goto LAB_00198078;
      }
      else {
        if (uVar1 == 0x13) {
          CsrBtCmDmHciInquiryResultWithRssiHandler();
          goto switchD_00197f66_caseD_357;
        }
        if (uVar1 == 0x14) {
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateSsrEvents,0x10,(char)puVar6[2],puVar6,0);
          CsrBtCmDmHciSniffSubRatingIndHandler(param_1);
          goto switchD_00197f66_caseD_357;
        }
      }
    }
    else {
      if (uVar1 == 0x18) {
LAB_00198078:
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,4,uVar1,(short)param_1[2],
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x290);
        goto switchD_00197f66_caseD_357;
      }
      if (uVar1 < 0x19) {
        if (uVar1 == 0x16) {
          CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateLstoChangeEvents,0x20,0,puVar6,0);
          CsrBtCmDmHciLinkSupervisionTimeoutIndHandler(param_1);
          goto switchD_00197f66_caseD_357;
        }
        if (uVar1 == 0x17) goto switchD_00197f66_caseD_357;
      }
      else {
        if (uVar1 == 0x19) {
          CsrBtCmLeReportIndHandler(param_1,puVar6);
          dm_free_upstream_primitive(*param_1);
          *param_1 = 0;
          goto switchD_00197f66_caseD_357;
        }
        if (uVar1 == 0x2013) {
          CsrBtCmLeConnectionUpdateCmpIndHandler(param_1,puVar6);
          dm_free_upstream_primitive(*param_1);
          *param_1 = 0;
          goto switchD_00197f66_caseD_357;
        }
      }
    }
    uVar5 = uVar1 & 0xfc00;
    if (uVar5 == 0x1000) {
switchD_00198612_switchD:
      switch(uVar1) {
      case 0x1201:
        CsrBtCmDmHciReadLocalVersionCompleteHandler(param_1);
        break;
      default:
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,4,uVar1,(short)param_1[2],
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x410);
        break;
      case 0x1203:
        CsrBtCmDmHciReadSuppFeaturesCfmHandler(param_1);
        break;
      case 0x1204:
        CsrBtCmDmHciReadLocalExtFeaturesCompleteHandler(param_1);
        break;
      case 0x1209:
        CsrBtCmDmHciReadBdAddrCompleteHandler(param_1);
      }
      goto switchD_00197f66_caseD_357;
    }
    if (uVar5 < 0x1001) {
      if (uVar5 == 0x800) {
LAB_00198544:
        if (uVar1 == 0x80d) {
          CsrBtCmDmHciWriteLpSettingsCompleteHandler(param_1);
          goto switchD_00197f66_caseD_357;
        }
        if (uVar1 < 0x80e) {
          if (uVar1 == 0x807) {
            CsrBtCmDmHciQosSetupCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
          if (uVar1 == 0x809) {
            CsrBtCmPropgateEvent(param_1,CsrBtCmPropgateRoleSwitchEvents,8,(char)puVar6[2],puVar6,0)
            ;
            CsrBtCmDmHciRoleDiscoveryCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
        }
        else {
          if (uVar1 == 0x811) {
            CsrBtCmDmHciSniffSubRateCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
          if (uVar1 == 0xa0f) {
            CsrBtCmDmHciWriteDefaultLinkPolicySettingsCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
        }
        CsrStateEventExceptionWithInfo
                  (&DAT_003157dc,4,uVar1,(short)param_1[2],
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                   ,0x322);
        goto switchD_00197f66_caseD_357;
      }
      if (uVar5 < 0x801) {
        if ((uVar5 == 0x400) || (uVar5 == 0x600)) {
          if (uVar1 == 0x41f) {
            CsrBtCmDmHciReadClockOffsetCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
          if (uVar1 < 0x420) {
            if (uVar1 == 0x41c) {
              CsrBtCmDmHciReadRemoteExtFeaturesCompleteHandler(param_1);
              goto switchD_00197f66_caseD_357;
            }
            if (uVar1 == 0x41d) {
              CsrBtCmPropgateEvent
                        (param_1,CsrBtCmPropgateReadRemoteVersionEvents,0x200,(char)puVar6[2],puVar6
                         ,0);
              CsrBtCmDmHciReadRemoteVersionCompleteHandler(param_1);
              goto switchD_00197f66_caseD_357;
            }
            if (uVar1 == 0x41b) {
              CsrBtCmDmHciReadRemoteFeaturesCompleteHandler(param_1);
              goto switchD_00197f66_caseD_357;
            }
          }
          else {
            if (uVar1 == 0x602) {
              CsrBtCmDmHciInquiryCancelCompleteHandler(param_1);
              goto switchD_00197f66_caseD_357;
            }
            if (uVar1 < 0x603) {
              if (uVar1 == 0x601) {
                CsrBtCmDmHciInquiryCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
            }
            else {
              if (uVar1 == 0x608) {
LAB_001989b2:
                CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
LAB_001989bc:
                *param_1 = 0;
                goto switchD_00197f66_caseD_357;
              }
              if (uVar1 == 0x61a) {
                iVar4 = ap_is_log_enable();
                if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                  __android_log_print(4,&DAT_002fd634,
                                      "DM_HCI_REMOTE_NAME_REQ_CANCEL_CFM no handled. Wait for DM_HCI_REMOTE_NAME_CFM instead"
                                     );
                }
                CsrBtCmDmHciCancelRemoteNameCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
            }
          }
          CsrStateEventExceptionWithInfo
                    (&DAT_003157dc,4,uVar1,(short)param_1[2],
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                     ,0x2ec);
          goto switchD_00197f66_caseD_357;
        }
      }
      else {
        if ((uVar5 == 0xc00) || (uVar5 == 0xe00)) {
          if (uVar1 == 0xe1c) {
            CsrBtCmDmHciWritePageScanActivityCompleteHandler(param_1);
            goto switchD_00197f66_caseD_357;
          }
          if (uVar1 < 0xe1d) {
            if (uVar1 == 0xe12) {
              CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
              *param_1 = 0;
              CsrBtCmDmLocalQueueHandler();
              goto switchD_00197f66_caseD_357;
            }
            if (uVar1 < 0xe13) {
              if (uVar1 == 0xc37) {
                CsrBtCmDmHciWriteLinkSuperVisionTimeoutCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
              if (uVar1 < 0xc38) {
                if (uVar1 == 0xc28) {
                  CsrBtCmDmHciWriteAutoFlushTimeoutCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xc2d) {
                  CsrBtCmDmHciReadTxPowerLevelCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
              else {
                if (uVar1 == 0xc53) {
                  CsrBtCmPropgateEvent
                            (param_1,CsrBtCmPropagateEncryptionRefreshIndStatusEvents,0x2000,0,
                             puVar6,0);
                  puVar6 = (ushort *)*param_1;
                  if (puVar6 != (ushort *)0x0) goto LAB_001989b2;
                  goto LAB_001989bc;
                }
                if (uVar1 == 0xe05) {
                  if ((char)param_1[0xe] == '\0') {
                    CsrBtCmSetEventFilterCommonCfmHandler(param_1);
                  }
                  else if ((char)puVar6[2] == '\0') {
                    *(undefined1 *)((int)param_1 + 0xd5) = 3;
                    iVar4 = ap_is_log_enable();
                    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                      __android_log_print(4,&DAT_002fd634,"DM_HCI_SET_EVENT_FILTER_CFM write scan");
                    }
                    dm_hci_write_scan_enable(3,0);
                  }
                  else {
                    CsrBtCmSendDeviceUnderTestComplete((short)param_1[4],(char)puVar6[2],1);
                  }
                  goto switchD_00197f66_caseD_357;
                }
              }
            }
            else {
              if (uVar1 == 0xe18) {
                CsrBtCmDmHciWritePageToCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
              if (uVar1 < 0xe19) {
                if (uVar1 == 0xe13) {
                  CsrBtCmDmHciChangeLocalNameCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe14) {
                  CsrBtCmDmHciReadLocalNameCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
              else {
                if (uVar1 == 0xe19) {
                  CsrBtCmDmHciReadScanEnableCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe1a) {
                  CsrBtCmDmHciWriteScanEnableCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
            }
          }
          else {
            if (uVar1 == 0xe43) {
              CsrBtCmDmHciWriteInquiryScanTypeCompleteHandler(param_1);
              goto switchD_00197f66_caseD_357;
            }
            if (uVar1 < 0xe44) {
              if (uVar1 == 0xe24) {
                CsrBtCmDmHciWriteClassOfDeviceCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
              if (uVar1 < 0xe25) {
                if (uVar1 == 0xe1e) {
                  CsrBtCmDmHciWriteInquiryScanActivityCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe23) {
                  CsrBtCmDmHciReadClassOfDeviceCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
              else {
                if (uVar1 == 0xe26) {
                  CsrBtCmDmHciWriteVoiceSettingCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe3f) {
                  CsrBtCmDmHciSetAfhChannelClassCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
            }
            else {
              if (uVar1 == 0xe48) {
                CsrBtCmDmHciReadAfhChannelAssesModeCompleteHandler(param_1);
                goto switchD_00197f66_caseD_357;
              }
              if (uVar1 < 0xe49) {
                if (uVar1 == 0xe45) {
                  CsrBtCmDmHciWriteInquiryModeCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe47) {
                  CsrBtCmDmHciWritePageScanTypeCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
              else {
                if (uVar1 == 0xe52) {
                  CsrBtCmDmHciWriteExtendedInquiryResponseDataCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe59) {
                  CsrBtCmDmHciWriteInquiryTransmitPowerLevelCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
                if (uVar1 == 0xe49) {
                  CsrBtCmDmHciWriteAfhChannelAssesModeCompleteHandler(param_1);
                  goto switchD_00197f66_caseD_357;
                }
              }
            }
          }
          CsrStateEventExceptionWithInfo
                    (&DAT_003157dc,4,uVar1,(short)param_1[2],
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                     ,0x3e9);
          goto switchD_00197f66_caseD_357;
        }
        if (uVar5 == 0xa00) goto LAB_00198544;
      }
    }
    else {
      if (uVar5 == 0x1800) {
LAB_0019859a:
        if (uVar1 == 0x1a03) {
          CsrBtCmDmHciDeviceUnderTestCompleteHandler(param_1);
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&DAT_003157dc,4,uVar1,(short)param_1[2],
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                     ,0x45e);
        }
        goto switchD_00197f66_caseD_357;
      }
      if (uVar5 < 0x1801) {
        if ((uVar5 == 0x1400) || (uVar5 == 0x1600)) {
          switch(uVar1) {
          case 0x1401:
            CsrBtCmDmHciReadFailedContactCounterCompleteHandler(param_1);
            break;
          default:
            CsrStateEventExceptionWithInfo
                      (&DAT_003157dc,4,uVar1,(short)param_1[2],
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
                       ,0x448);
            break;
          case 0x1403:
            CsrBtCmDmHciGetLinkQualityCompleteHandler(param_1);
            break;
          case 0x1405:
            CsrBtCmDmHciReadRssiCompleteHandler(param_1);
            break;
          case 0x1406:
            CsrBtCmReadAfhChannelMapCfmHandler(param_1);
            break;
          case 0x1407:
            CsrBtCmDmHciReadClockCompleteHandler(param_1);
            break;
          case 0x1408:
            CsrBtCmCallbackDispatchSimple(param_1,puVar6);
          }
          goto switchD_00197f66_caseD_357;
        }
        if (uVar5 == 0x1200) goto switchD_00198612_switchD;
      }
      else {
        if ((uVar5 == 0x2000) || (uVar5 == 0x2200)) {
          CsrBtCmCallbackDispatchSimple(param_1,puVar6);
          goto switchD_00197f66_caseD_357;
        }
        if (uVar5 == 0x1a00) goto LAB_0019859a;
      }
    }
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,4,uVar5,(short)param_1[2],
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
               ,0x472);
    goto switchD_00197f66_caseD_357;
  }
  switch(uVar1) {
  case 0x3c0:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    if (param_1[2] == 0xe) {
      CsrBtCmDmSmInitCfmHandler(param_1);
    }
    else {
      CsrBtCmDmLocalQueueHandler();
    }
    break;
  case 0x3c1:
    CsrBtCmDmSmAccessCfmHandler();
    break;
  case 0x3c2:
  case 0x3c3:
  case 0x3c8:
  case 0x3d3:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3c4:
  case 0x3da:
  case 0x3de:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3c5:
    if ((char)param_1[0x3d] == '\0') {
      *(undefined1 *)(param_1 + 0x3d) = 0xfe;
    }
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3c6:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3c7:
    CsrBtCmDmAuthoriseIndHandler();
    break;
  case 0x3c9:
    uVar3 = CsrBtCmDmSmEncryptCfmHandler();
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateEncryptCfmStatusEvents,0x2000,uVar3,puVar6,0);
    break;
  case 0x3ca:
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateEncryptIndStatusEvents,0x2000,0,puVar6,0);
    CsrBtCmDmSmEncryptionChangeHandler(param_1);
    if (*param_1 == 0) goto LAB_0019819c;
    goto LAB_00198336;
  case 0x3cb:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3cc:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3cd:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3ce:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3cf:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3d0:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3d1:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3d2:
    CsrBtCmDmSmBondingScStateHandler();
    iVar4 = *param_1;
    goto joined_r0x0019834a;
  case 0x3d4:
    CsrBtCmDmSmAccessIndHandler();
    iVar4 = *param_1;
joined_r0x0019834a:
    if (iVar4 != 0) {
LAB_00198336:
      CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4);
    }
LAB_0019819c:
    *param_1 = 0;
    break;
  case 0x3d5:
  case 0x3d6:
  case 0x3d7:
  case 0x3d8:
  case 0x3e4:
    dm_free_upstream_primitive(puVar6);
    *param_1 = 0;
    break;
  case 0x3d9:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  default:
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,4,uVar1,(short)param_1[2],
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_arrival_handler.c"
               ,0x234);
    break;
  case 0x3e1:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3e2:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"cm DM_SM_READ_LOCAL_OOB_EXTENDED_DATA_CFM");
    }
    if (*param_1 != 0) {
      CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4);
    }
    *param_1 = 0;
    CsrBtCmDmLocalQueueHandler();
    break;
  case 0x3e5:
    CsrSchedMessagePut(*(undefined2 *)((int)param_1 + 0x5ba),4,puVar6);
    *param_1 = 0;
    break;
  case 0x3e6:
    CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler();
  }
switchD_00197f66_caseD_357:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
