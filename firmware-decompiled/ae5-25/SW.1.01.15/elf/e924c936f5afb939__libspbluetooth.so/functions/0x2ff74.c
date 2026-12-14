// 功能：实现 BTSrv_loadBTConfig：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTSrv_loadBTConfig、AutoCheckApiTime::AutoCheckApiTime、memset、__android_log_print、PropertyOpen，使用字符串 "BTSrv_loadBTConfig"，并访问全局量 LAB_0002ffb4，根据条件分支处理。
// 名称：BTSrv_loadBTConfig
// 地址：0x2ff74
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_loadBTConfig(spbt::BTServiceConfig_*, char const*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_loadBTConfig
          (SPBlueToothImpl *this,BTServiceConfig_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  undefined1 local_d1;
  undefined1 local_d0;
  undefined1 local_cf;
  AutoCheckApiTime aAStack_cc [52];
  char local_98 [132];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_cc,"BTSrv_loadBTConfig",0x1ef,0,20000000);
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  if ((param_1 == (BTServiceConfig_ *)0x0) || (param_2 == (char *)0x0)) {
    uVar6 = 0x1f5;
    pcVar4 = "[%s:%d] pstConfig or path is NULL!!!\n";
LAB_0002ffb4:
    __android_log_print(6,"SPBlueTooth",pcVar4,"BTSrv_loadBTConfig",uVar6);
  }
  else {
    iVar1 = PropertyOpen(param_2,1);
    if (iVar1 == 0) {
      uVar6 = 0x1fb;
      pcVar4 = "[%s:%d] open bluetooth config file fail";
      goto LAB_0002ffb4;
    }
    iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportWBS",local_98,0x80);
    if (iVar2 == 0) {
      iVar2 = atoi(local_98);
      *param_1 = SUB41(iVar2,0);
    }
    else {
      __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                          "AdapterConfig.SupportWBS");
    }
    uVar5 = (uint)(byte)*param_1;
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportWBS",uVar5);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportAAC",local_98,0x80);
    if (iVar2 == 0) {
      iVar2 = atoi(local_98);
      param_1[1] = SUB41(iVar2,0);
    }
    else {
      __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                          "AdapterConfig.SupportAAC",uVar5);
    }
    uVar5 = (uint)(byte)param_1[1];
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportAAC",uVar5);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportPLC",local_98,0x80);
    if (iVar2 == 0) {
      iVar2 = atoi(local_98);
      param_1[2] = SUB41(iVar2,0);
    }
    else {
      __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                          "AdapterConfig.SupportPLC",uVar5);
    }
    uVar5 = (uint)(byte)param_1[2];
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportPLC",uVar5);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.MaxPairedDevice",local_98,0x80);
    if (iVar2 == 0) {
      iVar2 = atoi(local_98);
      *(int *)(param_1 + 4) = iVar2;
    }
    else {
      __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                          "AdapterConfig.MaxPairedDevice",uVar5);
    }
    uVar6 = *(undefined4 *)(param_1 + 4);
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.MaxPairedDevice",uVar6);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.MaxConnectDevice",local_98,0x80);
    if (iVar2 == 0) {
      iVar2 = atoi(local_98);
      *(int *)(param_1 + 8) = iVar2;
    }
    else {
      __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                          "AdapterConfig.MaxConnectDevice",uVar6);
    }
    uVar5 = *(uint *)(param_1 + 8);
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.MaxConnectDevice",uVar5);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.AuthType",local_98,0x80);
    if (iVar2 == 0) {
      uVar5 = atoi(local_98);
      *(uint *)(param_1 + 0xc) = uVar5;
      __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.AuthType",uVar5);
      iVar2 = PropertyGet(iVar1,"AdapterConfig.PairedSortStyle",local_98,0x80);
      if (iVar2 == 0) {
        uVar5 = atoi(local_98);
        *(uint *)(param_1 + 0x10) = uVar5;
        __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.PairedSortStyle",uVar5)
        ;
        iVar2 = PropertyGet(iVar1,"AdapterConfig.ReplacePolicy",local_98,0x80);
        if (iVar2 == 0) {
          iVar2 = atoi(local_98);
          *(int *)(param_1 + 0x14) = iVar2;
          __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.ReplacePolicy",iVar2)
          ;
          iVar3 = PropertyGet(iVar1,"AdapterConfig.Linklosstimeout",local_98,0x80);
          if (iVar3 == 0) {
            iVar2 = atoi(local_98);
            *(int *)(param_1 + 0x18) = iVar2;
          }
          else {
            __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                "AdapterConfig.Linklosstimeout",iVar2);
          }
          uVar5 = *(uint *)(param_1 + 0x18);
          __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.Linklosstimeout",
                              uVar5);
          iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnType",local_98,0x80);
          if (iVar2 == 0) {
            iVar2 = atoi(local_98);
            *(int *)(param_1 + 0x1c) = iVar2;
            __android_log_print(4,"SPBlueTooth","key:%s value:%d","AutoConnConfig.AutoConnType",
                                iVar2);
            iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectProfiles",local_98,0x80);
            if (iVar3 == 0) {
              iVar2 = atoi(local_98);
              *(int *)(param_1 + 0x20) = iVar2;
            }
            else {
              __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                  "AutoConnConfig.AutoConnectProfiles",iVar2);
            }
            uVar6 = *(undefined4 *)(param_1 + 0x20);
            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                "AutoConnConfig.AutoConnectProfiles",uVar6);
            iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDeviceNum",local_98,0x80);
            if (iVar2 == 0) {
              iVar2 = atoi(local_98);
              param_1[0x24] = SUB41(iVar2,0);
            }
            else {
              __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                  "AutoConnConfig.AutoConnectDeviceNum",uVar6);
            }
            uVar5 = (uint)(byte)param_1[0x24];
            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                "AutoConnConfig.AutoConnectDeviceNum",uVar5);
            iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr0",local_98,0x80);
            if (iVar2 == 0) {
              uVar5 = atoi(local_98);
              local_d4 = (undefined1)uVar5;
              uVar5 = uVar5 & 0xff;
              __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                  "AutoConnConfig.AutoConnectDevices.Addr0",uVar5);
              iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr1",local_98,0x80);
              if (iVar2 == 0) {
                uVar5 = atoi(local_98);
                local_d3 = (undefined1)uVar5;
                uVar5 = uVar5 & 0xff;
                __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                    "AutoConnConfig.AutoConnectDevices.Addr1",uVar5);
                iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr2",local_98,0x80);
                if (iVar2 == 0) {
                  uVar5 = atoi(local_98);
                  local_d2 = (undefined1)uVar5;
                  uVar5 = uVar5 & 0xff;
                  __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                      "AutoConnConfig.AutoConnectDevices.Addr2",uVar5);
                  iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr3",local_98,0x80)
                  ;
                  if (iVar2 == 0) {
                    uVar5 = atoi(local_98);
                    local_d1 = (undefined1)uVar5;
                    uVar5 = uVar5 & 0xff;
                    __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                        "AutoConnConfig.AutoConnectDevices.Addr3",uVar5);
                    iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr4",local_98,
                                        0x80);
                    if (iVar2 == 0) {
                      uVar5 = atoi(local_98);
                      local_d0 = (undefined1)uVar5;
                      uVar5 = uVar5 & 0xff;
                      __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                          "AutoConnConfig.AutoConnectDevices.Addr4",uVar5);
                      iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr5",local_98,
                                          0x80);
                      if (iVar2 == 0) {
                        uVar5 = atoi(local_98);
                        local_cf = (undefined1)uVar5;
                        uVar5 = uVar5 & 0xff;
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnectDevices.Addr5",uVar5);
                        *(undefined1 **)(param_1 + 0x28) = &local_d4;
                        iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectLatency",local_98,0x80)
                        ;
                        if (iVar2 == 0) {
                          iVar2 = atoi(local_98);
                          *(int *)(param_1 + 0x2c) = iVar2;
                        }
                        else {
                          __android_log_print(6,"SPBlueTooth",
                                              "get bluetooth config item fail,Key:%s",
                                              "AutoConnConfig.AutoConnectLatency",uVar5);
                        }
                        uVar6 = *(undefined4 *)(param_1 + 0x2c);
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnectLatency",uVar6);
                        iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectA2dpFirst",local_98,
                                            0x80);
                        if (iVar2 == 0) {
                          iVar2 = atoi(local_98);
                          param_1[0x30] = SUB41(iVar2,0);
                        }
                        else {
                          __android_log_print(6,"SPBlueTooth",
                                              "get bluetooth config item fail,Key:%s",
                                              "AutoConnConfig.AutoConnectA2dpFirst",uVar6);
                        }
                        uVar5 = (uint)(byte)param_1[0x30];
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnectA2dpFirst",uVar5);
                        iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnStopCond",local_98,0x80);
                        if (iVar2 == 0) {
                          iVar2 = atoi(local_98);
                          *(int *)(param_1 + 0x34) = iVar2;
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "AutoConnConfig.AutoConnStopCond",iVar2);
                          iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDeviceRetryTimes",
                                              local_98,0x80);
                          if (iVar3 == 0) {
                            iVar2 = atoi(local_98);
                            *(int *)(param_1 + 0x38) = iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "AutoConnConfig.AutoConnectDeviceRetryTimes",iVar2);
                          }
                          uVar6 = *(undefined4 *)(param_1 + 0x38);
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "AutoConnConfig.AutoConnectDeviceRetryTimes",uVar6);
                          iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectProfileRetryTimes",
                                              local_98,0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            *(int *)(param_1 + 0x3c) = iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "AutoConnConfig.AutoConnectProfileRetryTimes",uVar6)
                            ;
                          }
                          uVar6 = *(undefined4 *)(param_1 + 0x3c);
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "AutoConnConfig.AutoConnectProfileRetryTimes",uVar6);
                          iVar2 = PropertyGet(iVar1,"AutoConnConfig.ReconnectDropedDevice",local_98,
                                              0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            param_1[0x40] = SUB41(iVar2,0);
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "AutoConnConfig.ReconnectDropedDevice",uVar6);
                          }
                          uVar5 = (uint)(byte)param_1[0x40];
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "AutoConnConfig.ReconnectDropedDevice",uVar5);
                          iVar2 = PropertyGet(iVar1,"PbabMemoryConfig.PbabMemoryPosition",local_98,
                                              0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            *(int *)(param_1 + 0x44) = iVar2;
                            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                                "PbabMemoryConfig.PbabMemoryPosition",iVar2);
                            iVar3 = PropertyGet(iVar1,"PbabRecordConfig.MaxTelephone",local_98,0x80)
                            ;
                            if (iVar3 == 0) {
                              iVar2 = atoi(local_98);
                              *(short *)(param_1 + 0x48) = (short)iVar2;
                            }
                            else {
                              __android_log_print(6,"SPBlueTooth",
                                                  "get bluetooth config item fail,Key:%s",
                                                  "PbabRecordConfig.MaxTelephone",iVar2);
                            }
                            uVar5 = (uint)*(ushort *)(param_1 + 0x48);
                            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                                "PbabRecordConfig.MaxTelephone",uVar5);
                            iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxContact",local_98,0x80);
                            if (iVar2 == 0) {
                              iVar2 = atoi(local_98);
                              *(short *)(param_1 + 0x4a) = (short)iVar2;
                            }
                            else {
                              __android_log_print(6,"SPBlueTooth",
                                                  "get bluetooth config item fail,Key:%s",
                                                  "PbabRecordConfig.MaxContact",uVar5);
                            }
                            uVar5 = (uint)*(ushort *)(param_1 + 0x4a);
                            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                                "PbabRecordConfig.MaxContact",uVar5);
                            iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxTelephoneOfOneContact",
                                                local_98,0x80);
                            if (iVar2 == 0) {
                              iVar2 = atoi(local_98);
                              param_1[0x4c] = SUB41(iVar2,0);
                            }
                            else {
                              __android_log_print(6,"SPBlueTooth",
                                                  "get bluetooth config item fail,Key:%s",
                                                  "PbabRecordConfig.MaxTelephoneOfOneContact",uVar5)
                              ;
                            }
                            uVar5 = (uint)(byte)param_1[0x4c];
                            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                                "PbabRecordConfig.MaxTelephoneOfOneContact",uVar5);
                            iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxHistoryLog",local_98,0x80
                                               );
                            if (iVar2 == 0) {
                              iVar2 = atoi(local_98);
                              param_1[0x4d] = SUB41(iVar2,0);
                            }
                            else {
                              __android_log_print(6,"SPBlueTooth",
                                                  "get bluetooth config item fail,Key:%s",
                                                  "PbabRecordConfig.MaxHistoryLog",uVar5);
                            }
                            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                                "PbabRecordConfig.MaxHistoryLog",param_1[0x4d]);
                            PropertyClose(iVar1);
                            __android_log_print(4,"SPBlueTooth","matching bluetooth xml success.");
                            uVar6 = 0;
                            goto LAB_0002ffbc;
                          }
                          pcVar4 = "PbabMemoryConfig.PbabMemoryPosition";
                        }
                        else {
                          pcVar4 = "AutoConnConfig.AutoConnStopCond";
                        }
                      }
                      else {
                        pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr5";
                      }
                    }
                    else {
                      pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr4";
                    }
                  }
                  else {
                    pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr3";
                  }
                }
                else {
                  pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr2";
                }
              }
              else {
                pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr1";
              }
            }
            else {
              pcVar4 = "AutoConnConfig.AutoConnectDevices.Addr0";
            }
          }
          else {
            pcVar4 = "AutoConnConfig.AutoConnType";
          }
        }
        else {
          pcVar4 = "AdapterConfig.ReplacePolicy";
        }
      }
      else {
        pcVar4 = "AdapterConfig.PairedSortStyle";
      }
    }
    else {
      pcVar4 = "AdapterConfig.AuthType";
    }
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",pcVar4,uVar5);
    __android_log_print(4,"SPBlueTooth","matching bluetooth xml fail.");
    PropertyClose(iVar1);
  }
  uVar6 = 1;
LAB_0002ffbc:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_cc);
  return uVar6;
}
