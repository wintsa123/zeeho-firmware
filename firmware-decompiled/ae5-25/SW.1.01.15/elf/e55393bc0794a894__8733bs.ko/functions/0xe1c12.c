// 功能：实现 phydm_la_cmd：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、DbgPort_head，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_cmd
// 地址：0xe1c12
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_cmd(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  char *pcVar2;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(&local_54,0,0x28);
  local_58 = *param_3;
  local_5c = *param_5;
  if ((*(uint *)(param_1 + 0x50) & 0x33ef0a0) != 0) {
    pcVar2 = (char *)(param_2 + 0x10);
    sscanf(pcVar2,"%d",&local_54);
    iVar1 = strcmp(pcVar2,local_2b);
    if (iVar1 == 0) {
      if (local_58 < local_5c) {
        iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                         "=====[LA Mode Help] =============================\n");
        local_58 = iVar1 + local_58;
        if (local_58 < local_5c) {
          iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                           "BB_trig:  1 0 {DbgPort Bit} {DMA#} {TrigTime} {DbgPort_head(Jgr2)}\n\t{DbgPort} {Edge: 0(P),1(N)} {f_smp:80 >> N} {Capture num}\n\n"
                          );
          local_58 = iVar1 + local_58;
          if (local_58 < local_5c) {
            iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                             "MAC_trig: 1 1 {0-ok/1-fail/2-cca} {DMA#} {TrigTime} {DbgPort_head(Jgr2)}\n\t{DbgPort} {N/A} {f_smp:80 >> N} {Cpture num}\n\n"
                            );
            local_58 = iVar1 + local_58;
            if (local_58 < local_5c) {
              iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                               "All: {En} {0:ADC_BB_trig,1:ADC MAC_trig,2:RF0,3:RF1,4:MAC}\n\t{BB:dbg_port[bit],BB_MAC:0-ok/1-fail/2-cca,MAC:ref} {DMA#} {TrigTime}\n\t{DbgPort_head/ref_mask} {dbg_port} {0:P_Edge, 1:N_Edge} {SpRate:0-80M,1-40M,2-20M} {Capture num}\n\n"
                              );
              local_58 = iVar1 + local_58;
              if (local_58 < local_5c) {
                iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,"adv show\n");
                local_58 = iVar1 + local_58;
                if (local_58 < local_5c) {
                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                   "adv {adv_trig_en} {0:And[0]_disable} {en}\n");
                  local_58 = iVar1 + local_58;
                  if (local_58 < local_5c) {
                    iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                     "adv {adv_trig_en} {1~3: And[3:0]} {Sel} {Val} {Inv}\n");
                    local_58 = iVar1 + local_58;
                    if (local_58 < local_5c) {
                      iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                       "adv {adv_trig_en} {4: And[4]} {BitMask} {BitVal} {Inv}\n\n")
                      ;
                      local_58 = iVar1 + local_58;
                      if (local_58 < local_5c) {
                        iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                         "set {1:tx_buff_size} {0: half, 1:full}\n");
                        local_58 = iVar1 + local_58;
                        if (local_58 < local_5c) {
                          iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                           "set {2:Fake Trigger} {en}\n");
                          local_58 = iVar1 + local_58;
                          if (local_58 < local_5c) {
                            iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                             "set {3:Auto Print} {en}\n\n");
                            local_58 = iVar1 + local_58;
                            if (local_58 < local_5c) {
                              iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                               "print {0: all(Hex)}\n");
                              local_58 = iVar1 + local_58;
                              if (local_58 < local_5c) {
                                iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                                 "print {1: partial} {0:hex 1:dec 2: s-dec} {bit_L} {bit_H}\n\n"
                                                );
                                local_58 = iVar1 + local_58;
                                if (local_58 < local_5c) {
                                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                                   "fast {0: CCA trig & AGC Dbg Port}\n");
                                  local_58 = iVar1 + local_58;
                                  if (local_58 < local_5c) {
                                    iVar1 = snprintf((char *)(local_58 + param_4),
                                                     local_5c - local_58,
                                                     "fast {1: CCA trig & EVM Dbg Port}\n");
                                    local_58 = iVar1 + local_58;
                                    if (local_58 < local_5c) {
                                      iVar1 = snprintf((char *)(local_58 + param_4),
                                                       local_5c - local_58,
                                                       "fast {2: CCA trig & SNR Dbg Port}\n");
                                      local_58 = iVar1 + local_58;
                                      if (local_58 < local_5c) {
                                        iVar1 = snprintf((char *)(local_58 + param_4),
                                                         local_5c - local_58,
                                                         "fast {3: CCA trig & CFO Dbg Port}\n");
                                        local_58 = iVar1 + local_58;
                                        if (local_58 < local_5c) {
                                          iVar1 = snprintf((char *)(local_58 + param_4),
                                                           local_5c - local_58,

                                                  "fast {4: CCA trig & ADC output Dbg Port}\n");
                                          local_58 = iVar1 + local_58;
                                          if (local_58 < local_5c) {
                                            iVar1 = snprintf((char *)(local_58 + param_4),
                                                             local_5c - local_58,

                                                  "fast {10: EVM>=-X dB, 11: EVM<=-X dB} {X=2/4/8/16/32/64} {0:Lgcy, 1:HT}\n"
                                                  );
                                            local_58 = iVar1 + local_58;
                                            if (local_58 < local_5c) {
                                              iVar1 = snprintf((char *)(local_58 + param_4),
                                                               local_5c - local_58,

                                                  "fast {12: EVM=-X dB} {X} {0:Lgcy, 1:HT}\n");
                                              local_58 = iVar1 + local_58;
                                              if (local_58 < local_5c) {
                                                iVar1 = snprintf((char *)(local_58 + param_4),
                                                                 local_5c - local_58,
                                                                 "fast {20: RX-rate-idx=X} {X}\n");
                                                local_58 = iVar1 + local_58;
                                                if (local_58 < local_5c) {
                                                  iVar1 = snprintf((char *)(local_58 + param_4),
                                                                   local_5c - local_58,

                                                  "=================================================\n"
                                                  );
                                                  local_58 = local_58 + iVar1;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = strcmp(pcVar2,"print");
      if (iVar1 == 0) {
        phydm_la_buffer_print(param_1,param_2,&local_58,param_4,&local_5c);
      }
      else {
        iVar1 = strcmp(pcVar2,"fast");
        if (iVar1 == 0) {
          phydm_la_cmd_fast_jgr3(param_1,param_2,&local_58,param_4,&local_5c);
        }
        else {
          iVar1 = strcmp(pcVar2,"adv");
          if (iVar1 == 0) {
            phydm_la_bb_adv_cmd_jgr3(param_1,param_2,&local_58,param_4,&local_5c);
          }
          else {
            iVar1 = strcmp(pcVar2,"set");
            if (iVar1 == 0) {
              sscanf((char *)(param_2 + 0x20),"%d",&local_50);
              if (local_50 == 1) {
                sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
                phydm_la_set_buff_mode(param_1,local_4c);
                if (local_58 < local_5c) {
                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                   "Buff_mode=(%d/2)\n",*(int *)(param_1 + 0x6358) + 1);
                  local_58 = local_58 + iVar1;
                }
              }
              else if (local_50 == 2) {
                sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
                *(bool *)(param_1 + 0x638d) = local_4c != 0;
                if (local_58 < local_5c) {
                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                   "en_fake_trig=(%d)\n",(uint)(local_4c != 0));
                  local_58 = local_58 + iVar1;
                }
              }
              else if (local_50 == 3) {
                sscanf((char *)(param_2 + 0x30),"%d",&local_4c);
                *(bool *)(param_1 + 0x638c) = local_4c != 0;
                if (local_58 < local_5c) {
                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                   "Auto print=(%d)\n",(uint)(local_4c != 0));
                  local_58 = local_58 + iVar1;
                }
              }
            }
            else if (local_54 == 1) {
              sscanf((char *)(param_2 + 0x20),"%d",&local_50);
              *(char *)(param_1 + 0x6360) = (char)local_50;
              if ((char)local_50 == '\x04') {
                pcVar2 = "%x";
              }
              else {
                pcVar2 = "%d";
              }
              sscanf((char *)(param_2 + 0x30),pcVar2,&local_4c);
              *(int *)(param_1 + 0x6364) = local_4c;
              sscanf((char *)(param_2 + 0x40),"%d",&local_48);
              sscanf((char *)(param_2 + 0x50),"%d",&local_44);
              sscanf((char *)(param_2 + 0x60),"%x",&local_40);
              sscanf((char *)(param_2 + 0x70),"%x",&local_3c);
              sscanf((char *)(param_2 + 0x80),"%d",&local_38);
              sscanf((char *)(param_2 + 0x90),"%d",&local_34);
              sscanf((char *)(param_2 + 0xa0),"%d",&local_30);
              *(char *)(param_1 + 0x6368) = (char)local_48;
              *(undefined4 *)(param_1 + 0x636c) = local_44;
              *(undefined4 *)(param_1 + 0x6370) = local_40;
              *(undefined4 *)(param_1 + 0x6374) = local_3c;
              *(char *)(param_1 + 0x6378) = (char)local_38;
              *(byte *)(param_1 + 0x6379) = (byte)local_34 & 7;
              *(undefined4 *)(param_1 + 0x637c) = local_30;
              printk("echo lamode %d %d %d %d %d %d %x %d %d %d\n",local_54,local_50,local_4c,
                     local_48,local_44,local_40,local_3c,local_38,local_34,local_30);
              if (local_58 < local_5c) {
                iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                 "a.En= ((1)),  b.mode = ((%d)), c.Trig_Sel = ((0x%x)), d.Dma_type = ((%d))\n"
                                 ,(uint)*(byte *)(param_1 + 0x6360),*(uint *)(param_1 + 0x6364),
                                 (uint)*(byte *)(param_1 + 0x6368));
                local_58 = iVar1 + local_58;
                if (local_58 < local_5c) {
                  iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                   "e.Trig_Time = ((%dus)), f.Dbg_head/mac_ref_mask = ((0x%x)), g.dbg_port = ((0x%x))\n"
                                   ,*(int *)(param_1 + 0x636c),*(uint *)(param_1 + 0x6370),
                                   *(uint *)(param_1 + 0x6374));
                  local_58 = iVar1 + local_58;
                  if (local_58 < local_5c) {
                    iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                     "h.Trig_edge = ((%d)), i.smp rate = ((%d MHz)), j.Cap_num = ((%d))\n"
                                     ,(uint)*(byte *)(param_1 + 0x6378),
                                     0x50 >> *(sbyte *)(param_1 + 0x6379),*(int *)(param_1 + 0x637c)
                                    );
                    local_58 = iVar1 + local_58;
                    if (local_58 < local_5c) {
                      iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                       "k.en_new_bbtrigger = ((%d))\n",
                                       (uint)*(byte *)(param_1 + 0x6390));
                      local_58 = local_58 + iVar1;
                    }
                  }
                }
              }
              phydm_la_set(param_1);
            }
            else {
              *(undefined4 *)(param_1 + 0x6354) = 0;
              if (local_58 < local_5c) {
                iVar1 = snprintf((char *)(local_58 + param_4),local_5c - local_58,
                                 "Disable LA mode\n");
                local_58 = local_58 + iVar1;
              }
            }
          }
        }
      }
    }
    *param_3 = local_58;
    *param_5 = local_5c;
  }
  return;
}
