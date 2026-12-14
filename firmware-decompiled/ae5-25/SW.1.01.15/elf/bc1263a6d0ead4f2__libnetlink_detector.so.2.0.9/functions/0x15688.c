// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、__assert_fail、socket、setNonBlocking、bind，使用字符串 "NetlinkDetector"，并访问全局量 LAB_00015862，按多分支选择处理路径。
// 名称：FUN_00015688
// 地址：0x15688
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

undefined4 FUN_00015688(uint *param_1)

{
  uint uVar1;
  int iVar2;
  ssize_t sVar3;
  uint *__buf;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_134;
  char *local_130;
  char *local_12c;
  pollfd local_120;
  uint local_118;
  uint local_114;
  char local_110 [20];
  sockaddr local_fc;
  uint local_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  ushort local_e3;
  undefined1 uStack_e1;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined2 local_d4;
  char acStack_d2 [16];
  char acStack_c2 [64];
  char acStack_82 [16];
  char acStack_72 [70];

  __android_log_print(3,"NetlinkDetector","%s enter","_NetlinkDetectorLooper");
  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detectorImpl","src/NetlinkDetector.c",700,"_NetlinkDetectorLooper");
  }
  __android_log_print(3,"NetlinkDetector","%s enter","initSocket");
  uVar1 = socket(0x10,3,0);
  if ((int)uVar1 < 0) {
    __android_log_print(6,"NetlinkDetector","create socket failed!!!");
  }
  else {
    iVar2 = setNonBlocking();
    if (iVar2 < -1) {
      pcVar5 = "generic socket set non blocking failed!!!";
    }
    else {
      local_fc.sa_family = 0x10;
      local_fc.sa_data[0] = '\0';
      local_fc.sa_data[1] = '\0';
      local_fc.sa_data[2] = '\0';
      local_fc.sa_data[3] = '\0';
      local_fc.sa_data[4] = '\0';
      local_fc.sa_data[5] = '\0';
      local_fc.sa_data[6] = '\x15';
      local_fc.sa_data[7] = '\x01';
      local_fc.sa_data[8] = '\0';
      local_fc.sa_data[9] = '\0';
      iVar2 = bind(uVar1,&local_fc,0xc);
      if (-1 < iVar2) {
        __android_log_print(3,"NetlinkDetector","%s exit","initSocket");
        uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_120.events = 1;
        local_120.revents = 0;
        uStack_e4 = (undefined1)uVar8;
        local_e3 = (ushort)((uint)uVar8 >> 8);
        uStack_e1 = (undefined1)((uint)uVar8 >> 0x18);
        *param_1 = uVar1;
        local_fc.sa_family = 0x20;
        local_fc.sa_data[0] = '\0';
        local_fc.sa_data[1] = '\0';
        local_fc.sa_data[2] = '\x12';
        local_fc.sa_data[3] = '\0';
        local_fc.sa_data[4] = '\x01';
        local_fc.sa_data[5] = '\x03';
        local_fc.sa_data[10] = '\0';
        local_fc.sa_data[0xb] = '\0';
        local_fc.sa_data[0xc] = '\0';
        local_fc.sa_data[0xd] = '\0';
        local_ec = 0;
        local_120.fd = uVar1;
        local_fc.sa_data._6_4_ = uVar1;
        sVar3 = send(uVar1,&local_fc,0x20,0);
        if (sVar3 < 1) {
          __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ","retValue > 0");
          __android_log_print(6,"NetlinkDetector","pre detect[%d]!",0xfffffffd);
        }
        local_118 = initSocketGeneric();
        local_114 = 1;
        param_1[1] = local_118;
        __buf = malloc(0x2000);
        if (__buf != (uint *)0x0) {
          *(undefined1 *)(param_1 + 3) = 1;
          do {
            do {
              do {
                do {
                  if ((char)param_1[3] == '\0') goto LAB_00015862;
                  iVar2 = poll(&local_120,2,1000);
                } while (iVar2 == 0);
                if (iVar2 < 0) {
                  __android_log_print(6,"NetlinkDetector",&LAB_00017fec_1);
LAB_00015862:
                    /* WARNING: Subroutine does not return */
                  pthread_exit((void *)0x0);
                }
                if ((int)((local_114 >> 0x10) << 0x1f) < 0) {
                  uVar1 = read(local_118,__buf,0x2000);
                  __android_log_print(3,"NetlinkDetector",&LAB_00018008_1,uVar1);
                  if (0 < (int)uVar1) {
                    for (puVar9 = __buf; ((0xf < uVar1 && (0xf < *puVar9)) && (*puVar9 <= uVar1));
                        puVar9 = (uint *)((int)puVar9 + uVar4)) {
                      if (((ushort)puVar9[1] < 0x1e) &&
                         ((1 << ((ushort)puVar9[1] & 0xff) & 0x20220000U) != 0)) {
                        __android_log_print(4,"NetlinkDetector",
                                            "##  Netlink: Generic message type[%d]");
                        FUN_0001544c(param_1,puVar9);
                      }
                      uVar4 = *puVar9 + 3 & 0xfffffffc;
                      uVar1 = uVar1 - uVar4;
                    }
                  }
                }
              } while (-1 < (int)(((uint)local_120._4_4_ >> 0x10) << 0x1f));
              local_134 = read(local_120.fd,__buf,0x2000);
              __android_log_print(3,"NetlinkDetector","##  Netlink: receive messages len[%zd]",
                                  local_134);
            } while ((int)local_134 < 1);
            for (puVar9 = __buf;
                ((0xf < local_134 && (uVar1 = *puVar9, 0xf < uVar1)) && (uVar1 <= local_134));
                puVar9 = (uint *)((int)puVar9 + uVar1)) {
              uVar4 = (uint)*(ushort *)((int)puVar9 + 6);
              __android_log_print(3,"NetlinkDetector",
                                  "##  Netlink: message type[%d], msg len[%d], msg flag[%x]",
                                  (short)puVar9[1],uVar1,uVar4);
              uVar6 = (uint)(ushort)puVar9[1];
              if (uVar6 < 4) {
                if (uVar6 < 2) goto switchD_0001596c_caseD_2;
                break;
              }
              uVar6 = uVar6 - 0x10;
              if ((0xd < (uVar6 & 0xffff)) || (0xd < uVar6)) goto switchD_0001596c_caseD_2;
              uVar7 = (&switchD_0001596c::switchdataD_00015970)[uVar6];
              switch(uVar6) {
              case 0:
                pcVar5 = local_fc.sa_data + 2;
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_NEWLINK",
                                    uVar7,uVar1,uVar4);
                __android_log_print(3,"NetlinkDetector","##  ifi_flags[0x%08x]",puVar9[6]);
                __android_log_print(3,"NetlinkDetector","##  ifi_change[%d]",puVar9[7]);
                __android_log_print(3,"NetlinkDetector","##  ifi_family[%d]",(char)puVar9[4]);
                __android_log_print(3,"NetlinkDetector","##  ifi_type[%d]",
                                    *(undefined2 *)((int)puVar9 + 0x12));
                __android_log_print(3,"NetlinkDetector","##  ifi_index[%d]",puVar9[5]);
                uVar1 = *puVar9 - 0x20;
                memset(pcVar5,0,200);
                local_fc._0_4_ = puVar9[5];
                for (puVar10 = puVar9 + 8;
                    ((3 < uVar1 && (uVar4 = (uint)(ushort)*puVar10, 3 < uVar4)) && (uVar4 <= uVar1))
                    ; puVar10 = (uint *)((int)puVar10 + uVar4)) {
                  __android_log_print(3,"NetlinkDetector","##  rta_type[0x%08x], rta_len[0x%x]",
                                      *(ushort *)((int)puVar10 + 2),uVar4);
                  if (*(ushort *)((int)puVar10 + 2) == 1) {
                    local_110[0] = '\0';
                    local_110[1] = '\0';
                    local_110[2] = '\0';
                    local_110[3] = '\0';
                    local_110[4] = '\0';
                    local_110[5] = '\0';
                    local_110[6] = '\0';
                    local_110[7] = '\0';
                    local_110[8] = '\0';
                    local_110[9] = '\0';
                    local_110[10] = '\0';
                    local_110[0xb] = '\0';
                    local_110[0xc] = '\0';
                    local_110[0xd] = '\0';
                    local_110[0xe] = '\0';
                    local_110[0xf] = '\0';
                    local_110[0x10] = '\0';
                    local_110[0x11] = '\0';
                    snprintf(local_110,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)(byte)puVar10[1],
                             (uint)*(byte *)((int)puVar10 + 5),(uint)*(byte *)((int)puVar10 + 6),
                             (uint)*(byte *)((int)puVar10 + 7),(uint)(byte)puVar10[2],
                             (uint)*(byte *)((int)puVar10 + 9));
                    __android_log_print(3,"NetlinkDetector","##  netlink IFLA_ADDRESS[%s]",local_110
                                       );
                    local_e3 = (ushort)puVar10[2];
                    uStack_e8._1_3_ = (undefined3)puVar10[1];
                    uStack_e4 = (undefined1)(puVar10[1] >> 0x18);
                  }
                  else if (*(ushort *)((int)puVar10 + 2) == 3) {
                    __android_log_print(3,"NetlinkDetector","##  netlink name[%s]",puVar10 + 1,uVar4
                                       );
                    strncpy(pcVar5,(char *)(puVar10 + 1),0x11);
                  }
                  uVar4 = (ushort)*puVar10 + 3 & 0xfffffffc;
                  uVar1 = uVar1 - uVar4;
                }
                iVar2 = FUN_0001554c(param_1 + 5,&local_fc);
                uVar8 = *(undefined4 *)(iVar2 + 0x14);
                __android_log_print(4,"NetlinkDetector","##  Netlink %s current state[%d]",pcVar5,
                                    uVar8);
                switch(*(undefined4 *)(iVar2 + 0x14)) {
                case 0:
                case 4:
                  __android_log_print(4,"NetlinkDetector","##  Netlink: newlink device %s  ##",
                                      pcVar5,uVar8);
                  *(undefined4 *)(iVar2 + 0x14) = 1;
                  local_e0 = 1;
                  local_dc = 1;
                  FUN_00015420(&local_fc,param_1 + 7);
                  if (-1 < (int)(puVar9[6] << 0x19)) break;
                  __android_log_print(4,"NetlinkDetector","##  Netlink: %s is running.  ##",pcVar5,
                                      uVar8);
                  *(undefined4 *)(iVar2 + 0x14) = 2;
                  local_e0 = 2;
                  local_dc = 2;
                  goto LAB_00015c22;
                case 1:
                case 3:
                  if ((int)(puVar9[6] << 0x19) < 0) {
                    __android_log_print(4,"NetlinkDetector","##  Netlink: %s is running.  ##",pcVar5
                                        ,uVar8);
                    local_dc = 2;
LAB_00015c48:
                    *(undefined4 *)(iVar2 + 0x14) = local_dc;
                    local_e0 = local_dc;
                    goto LAB_00015c22;
                  }
                  break;
                case 2:
                  if (-1 < (int)(puVar9[6] << 0x19)) {
                    __android_log_print(4,"NetlinkDetector","##  Netlink: %s not running.  ##",
                                        pcVar5,uVar8);
                    local_dc = 3;
                    goto LAB_00015c48;
                  }
                }
                break;
              case 1:
                pcVar5 = local_fc.sa_data + 2;
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_DELLINK",
                                    uVar7,uVar1,uVar4);
                __android_log_print(3,"NetlinkDetector","##  ifi_flags[0x%08x]",puVar9[6]);
                __android_log_print(3,"NetlinkDetector","##  ifi_change[%d]",puVar9[7]);
                __android_log_print(3,"NetlinkDetector","##  ifi_family[%d]",(char)puVar9[4]);
                __android_log_print(3,"NetlinkDetector","##  ifi_type[%d]",
                                    *(undefined2 *)((int)puVar9 + 0x12));
                __android_log_print(3,"NetlinkDetector","##  ifi_index[%d]",puVar9[5]);
                uVar1 = *puVar9 - 0x20;
                memset(pcVar5,0,200);
                local_fc._0_4_ = puVar9[5];
                for (puVar10 = puVar9 + 8;
                    ((3 < uVar1 && (uVar4 = (uint)(ushort)*puVar10, 3 < uVar4)) && (uVar4 <= uVar1))
                    ; puVar10 = (uint *)((int)puVar10 + uVar4)) {
                  __android_log_print(3,"NetlinkDetector","##  rta_type[0x%08x], rta_len[0x%x]",
                                      *(ushort *)((int)puVar10 + 2),uVar4);
                  if (*(ushort *)((int)puVar10 + 2) == 3) {
                    __android_log_print(3,"NetlinkDetector","##  netlink name[%s]",puVar10 + 1,uVar4
                                       );
                    strncpy(pcVar5,(char *)(puVar10 + 1),0x11);
                  }
                  uVar4 = (ushort)*puVar10 + 3 & 0xfffffffc;
                  uVar1 = uVar1 - uVar4;
                }
                iVar2 = FUN_0001554c(param_1 + 5,&local_fc);
                uVar8 = *(undefined4 *)(iVar2 + 0x14);
                __android_log_print(4,"NetlinkDetector","##  Netlink %s current state[%d]",pcVar5,
                                    uVar8);
                if (*(int *)(iVar2 + 0x14) - 1U < 3) {
                  __android_log_print(4,"NetlinkDetector",
                                      "##  Netlink: Delete link with device %s.  ##",pcVar5,uVar8);
                  local_dc = 4;
                  goto LAB_00015c48;
                }
                break;
              case 4:
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_NEWADDR",
                                    uVar7,uVar1,uVar4);
                __android_log_print(3,"NetlinkDetector","##  ifa_family[0x%08x]",(char)puVar9[4]);
                __android_log_print(3,"NetlinkDetector","##  ifa_prefixlen[%d]",
                                    *(undefined1 *)((int)puVar9 + 0x11));
                __android_log_print(3,"NetlinkDetector","##  ifa_flags[%d]",
                                    *(undefined1 *)((int)puVar9 + 0x12));
                __android_log_print(3,"NetlinkDetector","##  ifa_scope[%d]",
                                    *(undefined1 *)((int)puVar9 + 0x13));
                __android_log_print(3,"NetlinkDetector","##  ifa_index[%d]",puVar9[5]);
                uVar1 = *puVar9 - 0x18;
                memset(local_fc.sa_data + 2,0,200);
                local_e0 = 6;
                local_fc._0_4_ = puVar9[5];
                for (puVar10 = puVar9 + 6;
                    ((3 < uVar1 && (uVar4 = (uint)(ushort)*puVar10, 3 < uVar4)) && (uVar4 <= uVar1))
                    ; puVar10 = (uint *)((int)puVar10 + uVar4)) {
                  __android_log_print(3,"NetlinkDetector","##  rta_type[0x%08x], rta_len:[0x%x]",
                                      *(ushort *)((int)puVar10 + 2),uVar4);
                  if (*(ushort *)((int)puVar10 + 2) == 1) {
                    local_12c = (char *)(uint)(byte)puVar9[4];
                    if (local_12c == (char *)0x2) {
                      local_12c = acStack_82;
                      inet_ntop(2,puVar10 + 1,local_12c,0x10);
                      pcVar5 = "##  IFA_ADDRESS IPv4:[%s]";
LAB_00015e8c:
                      uVar8 = 3;
                    }
                    else {
                      if (local_12c == (char *)0xa) {
                        local_12c = acStack_72;
                        inet_ntop(10,puVar10 + 1,local_12c,0x40);
                        pcVar5 = "##  IFA_ADDRESS IPv6:[%s]";
                        goto LAB_00015e8c;
                      }
                      pcVar5 = "##  IFA_ADDRESS error ifa family[0x%08x]";
                      uVar8 = 6;
                    }
                    __android_log_print(uVar8,"NetlinkDetector",pcVar5,local_12c,uVar4);
                  }
                  else if (*(ushort *)((int)puVar10 + 2) == 3) {
                    __android_log_print(3,"NetlinkDetector","##  IFA_LABEL [%s]",puVar10 + 1,uVar4);
                    local_fc.sa_data._6_4_ = puVar10[2];
                    local_fc.sa_data._10_4_ = puVar10[3];
                    local_ec = puVar10[4];
                    local_fc.sa_data._2_4_ = puVar10[1];
                    uStack_e8 = CONCAT31(uStack_e8._1_3_,(char)puVar10[5]);
                  }
                  uVar4 = (ushort)*puVar10 + 3 & 0xfffffffc;
                  uVar1 = uVar1 - uVar4;
                }
                iVar2 = FUN_0001554c(param_1 + 5,&local_fc);
                uVar8 = *(undefined4 *)(iVar2 + 0x14);
                goto LAB_00015e3e;
              case 5:
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_DELADDR",
                                    uVar7,uVar1,uVar4);
                FUN_0001544c(param_1,puVar9);
                break;
              case 0xc:
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_NEWNEIGH",
                                    uVar7,uVar1,uVar4);
                __android_log_print(3,"NetlinkDetector","##  ndm_family[0x%08x]",(char)puVar9[4]);
                __android_log_print(3,"NetlinkDetector","##  ndm_pad1[0x%08x]",
                                    *(undefined1 *)((int)puVar9 + 0x11));
                __android_log_print(3,"NetlinkDetector","##  ndm_pad2[0x%08x]",
                                    *(undefined2 *)((int)puVar9 + 0x12));
                __android_log_print(3,"NetlinkDetector","##  ndm_ifindex[0x%08x]",puVar9[5]);
                __android_log_print(3,"NetlinkDetector","##  ndm_state[0x%08x]",(short)puVar9[6]);
                __android_log_print(3,"NetlinkDetector","##  ndm_flags[0x%08x]",
                                    *(undefined1 *)((int)puVar9 + 0x1a));
                __android_log_print(3,"NetlinkDetector","##  ndm_type[%d]",
                                    *(undefined1 *)((int)puVar9 + 0x1b));
                uVar1 = *puVar9 - 0x1c;
                memset(local_fc.sa_data + 2,0,200);
                local_e0 = 5;
                local_fc._0_4_ = puVar9[5];
                for (puVar10 = puVar9 + 7;
                    ((3 < uVar1 && (uVar6 = (uint)(ushort)*puVar10, 3 < uVar6)) && (uVar6 <= uVar1))
                    ; puVar10 = (uint *)((int)puVar10 + uVar6)) {
                  __android_log_print(3,"NetlinkDetector","rta_type[%d], rta_len: %d",
                                      *(ushort *)((int)puVar10 + 2),uVar6,uVar4);
                  if (*(ushort *)((int)puVar10 + 2) == 1) {
                    local_130 = (char *)(uint)(byte)puVar9[4];
                    if (local_130 == (char *)0x2) {
                      local_130 = acStack_d2;
                      inet_ntop(2,puVar10 + 1,local_130,0x10);
                      pcVar5 = "##  NDA_DST peer IPv4:[%s]";
LAB_00016008:
                      uVar8 = 3;
                    }
                    else {
                      if (local_130 == (char *)0xa) {
                        local_130 = acStack_c2;
                        inet_ntop(10,puVar10 + 1,local_130,0x40);
                        pcVar5 = "##  NDA_DST peer IPv6:[%s]";
                        goto LAB_00016008;
                      }
                      pcVar5 = "##  NDA_DST error ndm family[0x%08x]";
                      uVar8 = 6;
                    }
                    __android_log_print(uVar8,"NetlinkDetector",pcVar5,local_130,uVar6);
                  }
                  else if (*(ushort *)((int)puVar10 + 2) == 2) {
                    uVar4 = (uint)*(byte *)((int)puVar10 + 6);
                    __android_log_print(3,"NetlinkDetector",
                                        "NDA_LLADDR: %02x:%02x:%02x:%02x:%02x:%02x",(char)puVar10[1]
                                        ,*(undefined1 *)((int)puVar10 + 5),uVar4,
                                        *(undefined1 *)((int)puVar10 + 7),(char)puVar10[2],
                                        *(undefined1 *)((int)puVar10 + 9));
                    local_d8 = puVar10[1];
                    local_d4 = (undefined2)puVar10[2];
                  }
                  uVar6 = (ushort)*puVar10 + 3 & 0xfffffffc;
                  uVar1 = uVar1 - uVar6;
                }
                iVar2 = FUN_0001554c(param_1 + 5,&local_fc);
                uVar8 = *(undefined4 *)(iVar2 + 0x14);
LAB_00015e3e:
                __android_log_print(4,"NetlinkDetector","##  Netlink %s current state[%d]",
                                    local_fc.sa_data + 2,uVar8);
                local_dc = *(undefined4 *)(iVar2 + 0x14);
LAB_00015c22:
                FUN_00015420(&local_fc,param_1 + 7);
                break;
              case 0xd:
                __android_log_print(4,"NetlinkDetector","##  Netlink: message type:RTM_DELNEIGH",
                                    uVar7,uVar1,uVar4);
              }
switchD_0001596c_caseD_2:
              uVar1 = *puVar9 + 3 & 0xfffffffc;
              local_134 = local_134 - uVar1;
            }
          } while( true );
        }
        pcVar5 = "msgBuf != NULL";
        goto LAB_0001570a;
      }
      pcVar5 = "generic socket bind failed!!!";
    }
    __android_log_print(6,"NetlinkDetector",pcVar5 + 8);
    close(uVar1);
  }
  *param_1 = 0xffffffff;
  pcVar5 = "detectorImpl->fd >= 0";
LAB_0001570a:
  __android_log_print(6,"NetlinkDetector","\'%s\' check failed... ",pcVar5);
  __android_log_print(3,"NetlinkDetector","detector looper exited.");
  if (-1 < (int)*param_1) {
    close(*param_1);
  }
  if (-1 < (int)param_1[1]) {
    close(param_1[1]);
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  __android_log_print(6,"NetlinkDetector","detector Looper exited error[%d]!",0xfffffffd);
  __android_log_print(3,"NetlinkDetector","%s exit","_NetlinkDetectorLooper");
  return 0;
}
