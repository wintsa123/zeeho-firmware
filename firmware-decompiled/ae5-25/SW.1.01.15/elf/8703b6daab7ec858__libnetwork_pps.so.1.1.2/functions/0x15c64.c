// 功能：实现 analyzeWifiEvent：解析输入并执行相应处理流程；调用 network_pps::NetEventSubscriberImpl::SubscriberNotifier::analyzeWifiEvent、FUN_000157c4、std::__cxx11::string::find、__android_log_print、FUN_0001571e，使用字符串 "NetEventSubscriber"，并访问全局量 DAT_00016add，根据条件分支处理。
// 名称：analyzeWifiEvent
// 地址：0x15c64
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::SubscriberNotifier::analyzeWifiEvent(splus_pps::PPSNotification&)
    */

void __thiscall
network_pps::NetEventSubscriberImpl::SubscriberNotifier::analyzeWifiEvent
          (SubscriberNotifier *this,PPSNotification *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  string *psVar4;
  uint uVar5;
  PPSNotification *pPVar6;
  uint local_114;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  int local_a0;
  WifiP2pDevice *local_9c;
  undefined1 *local_98;
  undefined4 uStack_94;
  undefined1 local_90 [16];
  undefined1 *local_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined1 *local_68;
  undefined4 uStack_64;
  undefined1 local_60 [16];
  int local_50;
  int local_4c;
  int local_38;
  undefined1 local_34;
  int local_30;
  int local_2c;

  uVar5 = 0;
  FUN_000157c4(auStack_100,"NetEventSubscriber","NetEventSubscriber","analyzeWifiEvent",0);
  pPVar6 = param_1 + 4;
  iVar2 = std::__cxx11::string::find((char *)pPVar6,0x1682c);
  if (iVar2 == -1) {
    iVar2 = std::__cxx11::string::find((char *)pPVar6,0x1677e);
    if (iVar2 == -1) {
      iVar2 = std::__cxx11::string::find((char *)pPVar6,0x168c4);
      if (iVar2 == -1) {
        __android_log_print(5,"NetEventSubscriber","Unknown type of wifi event");
      }
      else {
        FUN_0001571e((WifiP2pDevice *)&local_98,&DAT_00016add);
        FUN_0001571e((string *)&local_80,&DAT_00016add);
        FUN_0001571e((string *)&local_68,&DAT_00016add);
        FUN_0001571e((string *)&local_50,&DAT_00016add);
        local_38 = 6;
        local_34 = 0;
        local_30 = 4;
        local_2c = 0;
        FUN_0001571e(asStack_d0,&DAT_00016add);
        FUN_0001571e(asStack_b8,&DAT_00016add);
        local_a0 = 0xb;
        local_9c = (WifiP2pDevice *)0x0;
        for (local_114 = 0;
            local_114 <
            (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555);
            local_114 = local_114 + 1) {
          iVar2 = local_114 * 0x30;
          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"IFNAME");
          if (bVar1) {
            psVar4 = asStack_d0;
LAB_00015f98:
            std::__cxx11::string::_M_assign(psVar4);
          }
          else {
            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"MSGTYPE");
            if (!bVar1) {
              bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"PEERMAC");
              if (bVar1) {
                psVar4 = asStack_b8;
              }
              else {
                bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"DEVICENAME");
                if (bVar1) {
                  psVar4 = (string *)&local_98;
                }
                else {
                  bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"P2PDEVADDR")
                  ;
                  if (bVar1) {
                    psVar4 = (string *)&local_80;
                  }
                  else {
                    bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"PDEVTYPE")
                    ;
                    if (bVar1) {
                      psVar4 = (string *)&local_68;
                    }
                    else {
                      bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),
                                              "SDEVTYPE");
                      if (!bVar1) {
                        bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),
                                                "STATUS");
                        if (bVar1) {
                          local_38 = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
                        }
                        else {
                          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),
                                                  "WFDENABLED");
                          if (bVar1) {
                            iVar2 = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
                            local_34 = iVar2 != 0;
                          }
                          else {
                            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),
                                                    "WFDMODE");
                            if (bVar1) {
                              local_30 = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
                            }
                            else {
                              bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),
                                                      "CTRLPORT");
                              if (bVar1) {
                                local_2c = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18))
                                ;
                              }
                            }
                          }
                        }
                        goto LAB_0001602e;
                      }
                      psVar4 = (string *)&local_50;
                    }
                  }
                }
              }
              goto LAB_00015f98;
            }
            local_a0 = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
          }
LAB_0001602e:
        }
        iVar2 = *(int *)(this + 4);
        local_9c = (WifiP2pDevice *)&local_98;
        FUN_000157c4(auStack_e8,"NetEventSubscriber","NetEventSubscriber","onWifiP2pEvent",0);
        for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 0x40); uVar5 = uVar5 + 1) {
          piVar3 = *(int **)(*(int *)(iVar2 + 0x3c) + uVar5 * 8 + 4);
          (**(code **)(*piVar3 + 8))(piVar3,asStack_d0);
        }
        FUN_00014750(auStack_e8);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        network::WifiP2pDevice::~WifiP2pDevice((WifiP2pDevice *)&local_98);
      }
    }
    else {
      local_98 = local_90;
      uStack_94 = 0;
      local_90[0] = 0;
      local_80 = local_78;
      local_78[0] = 0;
      uStack_7c = 0;
      local_68 = (undefined1 *)0x5;
      for (; uVar5 < (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555
                           ); uVar5 = uVar5 + 1) {
        iVar2 = uVar5 * 0x30;
        bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"IFNAME");
        if (bVar1) {
          psVar4 = (string *)&local_98;
LAB_00015e30:
          std::__cxx11::string::_M_assign(psVar4);
        }
        else {
          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"STAADDR");
          if (bVar1) {
            psVar4 = (string *)&local_80;
            goto LAB_00015e30;
          }
          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"MSGTYPE");
          if (bVar1) {
            local_68 = (undefined1 *)atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
          }
        }
      }
      iVar2 = *(int *)(this + 4);
      FUN_000157c4(asStack_d0,"NetEventSubscriber","NetEventSubscriber","onWifiApEvent",0);
      for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 0x18); uVar5 = uVar5 + 1) {
        piVar3 = *(int **)(*(int *)(iVar2 + 0x14) + uVar5 * 8 + 4);
        (**(code **)(*piVar3 + 8))(piVar3,&local_98);
      }
      FUN_00014750(asStack_d0);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
  }
  else {
    local_98 = local_90;
    local_90[0] = 0;
    uStack_94 = 0;
    FUN_0001571e((string *)&local_80,&DAT_00016add);
    local_68 = local_60;
    uStack_64 = 0;
    local_60[0] = 0;
    local_50 = 9;
    local_4c = -1;
    for (; uVar5 < (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555);
        uVar5 = uVar5 + 1) {
      iVar2 = uVar5 * 0x30;
      bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"IFNAME");
      if (bVar1) {
        psVar4 = (string *)&local_98;
LAB_00015cfe:
        std::__cxx11::string::_M_assign(psVar4);
      }
      else {
        bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"APSSID");
        if (bVar1) {
          psVar4 = (string *)&local_80;
          goto LAB_00015cfe;
        }
        bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"BSSID");
        if (bVar1) {
          psVar4 = (string *)&local_68;
          goto LAB_00015cfe;
        }
        bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"MSGTYPE");
        if (bVar1) {
          local_50 = atoi(*(char **)(iVar2 + *(int *)(param_1 + 0x1c) + 0x18));
        }
        else {
          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar2),"REASON");
          if (bVar1) {
            local_4c = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar2 + 0x18));
          }
        }
      }
    }
    iVar2 = *(int *)(this + 4);
    FUN_000157c4(asStack_d0,"NetEventSubscriber","NetEventSubscriber","onWifiStaEvent",0);
    for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 0x2c); uVar5 = uVar5 + 1) {
      piVar3 = *(int **)(*(int *)(iVar2 + 0x28) + uVar5 * 8 + 4);
      (**(code **)(*piVar3 + 8))(piVar3,(WifiStaEventDetail *)&local_98);
    }
    FUN_00014750(asStack_d0);
    network::WifiStaEventDetail::~WifiStaEventDetail((WifiStaEventDetail *)&local_98);
  }
  FUN_00014750(auStack_100);
  return;
}
