// 功能：实现 BTSrv_initBTServiceFromFile：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTSrv_initBTServiceFromFile、AutoCheckApiTime::AutoCheckApiTime、memset、__android_log_print、abort，使用字符串 "BTSrv_initBTServiceFromFile"，并访问全局量 LAB_00030bd0，根据条件分支处理。
// 名称：BTSrv_initBTServiceFromFile
// 地址：0x30b78
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTSrv_initBTServiceFromFile(char const*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTSrv_initBTServiceFromFile(SPBlueToothImpl *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_124;
  undefined2 local_120;
  AutoCheckApiTime aAStack_11c [52];
  byte local_e8;
  byte local_e7;
  byte local_e6;
  int local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  byte local_c4;
  undefined4 *local_c0;
  int local_bc;
  byte local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  byte local_a8;
  int local_a4;
  ushort local_a0;
  ushort local_9e;
  byte local_9c;
  undefined1 local_9b;
  char local_98 [128];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_11c,"BTSrv_initBTServiceFromFile",0x2a2,0,20000000);
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  local_124 = 0;
  local_120 = 0;
  memset(&local_e8,0,0x50);
  if (param_1 == (char *)0x0) {
    uVar6 = 0x2ab;
    pcVar4 = "[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n";
LAB_00030bd0:
    __android_log_print(6,"SPBlueTooth",pcVar4,"SPBlueTooth.cpp","BTSrv_initBTServiceFromFile",uVar6
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = PropertyOpen(param_1,1);
  if (iVar1 == 0) {
    uVar6 = 0x2af;
    pcVar4 = "[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n";
    goto LAB_00030bd0;
  }
  iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportWBS",local_98,0x80);
  if (iVar2 == 0) {
    iVar2 = atoi(local_98);
    local_e8 = (byte)iVar2;
  }
  else {
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                        "AdapterConfig.SupportWBS");
  }
  uVar5 = (uint)local_e8;
  __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportWBS",uVar5);
  iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportAAC",local_98,0x80);
  if (iVar2 == 0) {
    iVar2 = atoi(local_98);
    local_e7 = (byte)iVar2;
  }
  else {
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                        "AdapterConfig.SupportAAC",uVar5);
  }
  uVar5 = (uint)local_e7;
  __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportAAC",uVar5);
  iVar2 = PropertyGet(iVar1,"AdapterConfig.SupportPLC",local_98,0x80);
  if (iVar2 == 0) {
    iVar2 = atoi(local_98);
    local_e6 = (byte)iVar2;
  }
  else {
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                        "AdapterConfig.SupportPLC",uVar5);
  }
  uVar5 = (uint)local_e6;
  __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.SupportPLC",uVar5);
  iVar2 = PropertyGet(iVar1,"AdapterConfig.MaxPairedDevice",local_98,0x80);
  if (iVar2 == 0) {
    local_e4 = atoi(local_98);
  }
  else {
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                        "AdapterConfig.MaxPairedDevice",uVar5);
  }
  iVar2 = local_e4;
  __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.MaxPairedDevice",local_e4);
  iVar3 = PropertyGet(iVar1,"AdapterConfig.MaxConnectDevice",local_98,0x80);
  if (iVar3 == 0) {
    local_e0 = atoi(local_98);
  }
  else {
    __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                        "AdapterConfig.MaxConnectDevice",iVar2);
  }
  uVar5 = local_e0;
  __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.MaxConnectDevice",local_e0);
  iVar2 = PropertyGet(iVar1,"AdapterConfig.AuthType",local_98,0x80);
  if (iVar2 == 0) {
    uVar5 = atoi(local_98);
    local_dc = uVar5;
    __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.AuthType",uVar5);
    iVar2 = PropertyGet(iVar1,"AdapterConfig.PairedSortStyle",local_98,0x80);
    if (iVar2 == 0) {
      uVar5 = atoi(local_98);
      local_d8 = uVar5;
      __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.PairedSortStyle",uVar5);
      iVar2 = PropertyGet(iVar1,"AdapterConfig.ReplacePolicy",local_98,0x80);
      if (iVar2 == 0) {
        iVar2 = atoi(local_98);
        local_d4 = iVar2;
        __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.ReplacePolicy",iVar2);
        iVar3 = PropertyGet(iVar1,"AdapterConfig.Linklosstimeout",local_98,0x80);
        if (iVar3 == 0) {
          local_d0 = atoi(local_98);
        }
        else {
          __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                              "AdapterConfig.Linklosstimeout",iVar2);
        }
        uVar5 = local_d0;
        __android_log_print(4,"SPBlueTooth","key:%s value:%d","AdapterConfig.Linklosstimeout",
                            local_d0);
        iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnType",local_98,0x80);
        if (iVar2 == 0) {
          iVar2 = atoi(local_98);
          local_cc = iVar2;
          __android_log_print(4,"SPBlueTooth","key:%s value:%d","AutoConnConfig.AutoConnType",iVar2)
          ;
          iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectProfiles",local_98,0x80);
          if (iVar3 == 0) {
            local_c8 = atoi(local_98);
          }
          else {
            __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                "AutoConnConfig.AutoConnectProfiles",iVar2);
          }
          iVar2 = local_c8;
          __android_log_print(4,"SPBlueTooth","key:%s value:%d","AutoConnConfig.AutoConnectProfiles"
                              ,local_c8);
          iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDeviceNum",local_98,0x80);
          if (iVar3 == 0) {
            iVar2 = atoi(local_98);
            local_c4 = (byte)iVar2;
          }
          else {
            __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                "AutoConnConfig.AutoConnectDeviceNum",iVar2);
          }
          uVar5 = (uint)local_c4;
          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                              "AutoConnConfig.AutoConnectDeviceNum",uVar5);
          iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr0",local_98,0x80);
          if (iVar2 == 0) {
            uVar5 = atoi(local_98);
            local_124 = CONCAT31(local_124._1_3_,(char)uVar5);
            uVar5 = uVar5 & 0xff;
            __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                "AutoConnConfig.AutoConnectDevices.Addr0",uVar5);
            iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr1",local_98,0x80);
            if (iVar2 == 0) {
              uVar5 = atoi(local_98);
              local_124._0_2_ = CONCAT11((char)uVar5,(undefined1)local_124);
              uVar5 = uVar5 & 0xff;
              __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                  "AutoConnConfig.AutoConnectDevices.Addr1",uVar5);
              iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr2",local_98,0x80);
              if (iVar2 == 0) {
                uVar5 = atoi(local_98);
                local_124._0_3_ = CONCAT12((char)uVar5,(undefined2)local_124);
                uVar5 = uVar5 & 0xff;
                __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                    "AutoConnConfig.AutoConnectDevices.Addr2",uVar5);
                iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr3",local_98,0x80);
                if (iVar2 == 0) {
                  uVar5 = atoi(local_98);
                  local_124 = CONCAT13((char)uVar5,(undefined3)local_124);
                  uVar5 = uVar5 & 0xff;
                  __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                      "AutoConnConfig.AutoConnectDevices.Addr3",uVar5);
                  iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr4",local_98,0x80)
                  ;
                  if (iVar2 == 0) {
                    uVar5 = atoi(local_98);
                    local_120 = CONCAT11(local_120._1_1_,(char)uVar5);
                    uVar5 = uVar5 & 0xff;
                    __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                        "AutoConnConfig.AutoConnectDevices.Addr4",uVar5);
                    iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDevices.Addr5",local_98,
                                        0x80);
                    if (iVar2 == 0) {
                      uVar5 = atoi(local_98);
                      local_120 = CONCAT11((char)uVar5,(undefined1)local_120);
                      uVar5 = uVar5 & 0xff;
                      __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                          "AutoConnConfig.AutoConnectDevices.Addr5",uVar5);
                      local_c0 = &local_124;
                      iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectLatency",local_98,0x80);
                      if (iVar2 == 0) {
                        local_bc = atoi(local_98);
                      }
                      else {
                        __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                            "AutoConnConfig.AutoConnectLatency",uVar5);
                      }
                      iVar2 = local_bc;
                      __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                          "AutoConnConfig.AutoConnectLatency",local_bc);
                      iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectA2dpFirst",local_98,0x80)
                      ;
                      if (iVar3 == 0) {
                        iVar2 = atoi(local_98);
                        local_b8 = (byte)iVar2;
                      }
                      else {
                        __android_log_print(6,"SPBlueTooth","get bluetooth config item fail,Key:%s",
                                            "AutoConnConfig.AutoConnectA2dpFirst",iVar2);
                      }
                      uVar5 = (uint)local_b8;
                      __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                          "AutoConnConfig.AutoConnectA2dpFirst",uVar5);
                      iVar2 = PropertyGet(iVar1,"AutoConnConfig.AutoConnStopCond",local_98,0x80);
                      if (iVar2 == 0) {
                        iVar2 = atoi(local_98);
                        local_b4 = iVar2;
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnStopCond",iVar2);
                        iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectDeviceRetryTimes",
                                            local_98,0x80);
                        if (iVar3 == 0) {
                          local_b0 = atoi(local_98);
                        }
                        else {
                          __android_log_print(6,"SPBlueTooth",
                                              "get bluetooth config item fail,Key:%s",
                                              "AutoConnConfig.AutoConnectDeviceRetryTimes",iVar2);
                        }
                        iVar2 = local_b0;
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnectDeviceRetryTimes",local_b0);
                        iVar3 = PropertyGet(iVar1,"AutoConnConfig.AutoConnectProfileRetryTimes",
                                            local_98,0x80);
                        if (iVar3 == 0) {
                          local_ac = atoi(local_98);
                        }
                        else {
                          __android_log_print(6,"SPBlueTooth",
                                              "get bluetooth config item fail,Key:%s",
                                              "AutoConnConfig.AutoConnectProfileRetryTimes",iVar2);
                        }
                        iVar2 = local_ac;
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.AutoConnectProfileRetryTimes",local_ac);
                        iVar3 = PropertyGet(iVar1,"AutoConnConfig.ReconnectDropedDevice",local_98,
                                            0x80);
                        if (iVar3 == 0) {
                          iVar2 = atoi(local_98);
                          local_a8 = (byte)iVar2;
                        }
                        else {
                          __android_log_print(6,"SPBlueTooth",
                                              "get bluetooth config item fail,Key:%s",
                                              "AutoConnConfig.ReconnectDropedDevice",iVar2);
                        }
                        uVar5 = (uint)local_a8;
                        __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                            "AutoConnConfig.ReconnectDropedDevice",uVar5);
                        iVar2 = PropertyGet(iVar1,"PbabMemoryConfig.PbabMemoryPosition",local_98,
                                            0x80);
                        if (iVar2 == 0) {
                          iVar2 = atoi(local_98);
                          local_a4 = iVar2;
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "PbabMemoryConfig.PbabMemoryPosition",iVar2);
                          iVar3 = PropertyGet(iVar1,"PbabRecordConfig.MaxTelephone",local_98,0x80);
                          if (iVar3 == 0) {
                            iVar2 = atoi(local_98);
                            local_a0 = (ushort)iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "PbabRecordConfig.MaxTelephone",iVar2);
                          }
                          uVar5 = (uint)local_a0;
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "PbabRecordConfig.MaxTelephone",uVar5);
                          iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxContact",local_98,0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            local_9e = (ushort)iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "PbabRecordConfig.MaxContact",uVar5);
                          }
                          uVar5 = (uint)local_9e;
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "PbabRecordConfig.MaxContact",uVar5);
                          iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxTelephoneOfOneContact",
                                              local_98,0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            local_9c = (byte)iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "PbabRecordConfig.MaxTelephoneOfOneContact",uVar5);
                          }
                          uVar5 = (uint)local_9c;
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "PbabRecordConfig.MaxTelephoneOfOneContact",uVar5);
                          iVar2 = PropertyGet(iVar1,"PbabRecordConfig.MaxHistoryLog",local_98,0x80);
                          if (iVar2 == 0) {
                            iVar2 = atoi(local_98);
                            local_9b = (undefined1)iVar2;
                          }
                          else {
                            __android_log_print(6,"SPBlueTooth",
                                                "get bluetooth config item fail,Key:%s",
                                                "PbabRecordConfig.MaxHistoryLog",uVar5);
                          }
                          __android_log_print(4,"SPBlueTooth","key:%s value:%d",
                                              "PbabRecordConfig.MaxHistoryLog",local_9b);
                          iVar2 = (**(code **)(*(int *)this + 0x18))(this,&local_e8);
                          if (iVar2 != 0) {
                            uVar6 = 0x343;
                            pcVar4 =
                            "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
                            goto LAB_00030bd0;
                          }
                          PropertyClose(iVar1);
                          __android_log_print(4,"SPBlueTooth","matching bluetooth xml success.");
                          uVar6 = 0;
                          goto LAB_0003156e;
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
  uVar6 = 1;
LAB_0003156e:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_11c);
  return uVar6;
}
