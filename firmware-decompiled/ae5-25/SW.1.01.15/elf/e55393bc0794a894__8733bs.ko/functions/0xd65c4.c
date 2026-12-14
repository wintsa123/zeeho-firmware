// 功能：实现 phydm_show_sta_info：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_show_sta_info
// 地址：0xd65c4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_show_sta_info(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  char cVar7;
  int local_54 [10];
  char local_2b [7];

  local_2b[0] = '-';
  local_2b[1] = 'h';
  local_2b[2] = 0;
  memset(local_54,0,0x28);
  uVar3 = *param_3;
  uVar5 = *param_5;
  sscanf((char *)(param_2 + 0x10),"%d",local_54);
  iVar1 = strcmp((char *)(param_2 + 0x10),local_2b);
  if (iVar1 == 0) {
    if (uVar3 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"All STA: {1}\n");
      uVar3 = iVar1 + uVar3;
      if (uVar3 < uVar5) {
        snprintf((char *)(uVar3 + param_4),uVar5 - uVar3,"STA[macid]: {2} {macid}\n");
      }
    }
  }
  else {
    if (local_54[0] == 1) {
      puVar6 = (undefined4 *)(param_1 + 0x12bc);
      cVar7 = '\0';
      iVar1 = 0;
      do {
        puVar6 = puVar6 + 1;
        puVar4 = (ushort *)*puVar6;
        if (((puVar4 != (ushort *)0x0) && ((*puVar4 & 1) != 0)) &&
           (cVar7 = cVar7 + '\x01', uVar3 < uVar5)) {
          iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                           "==[sta_idx: %d][MACID: %d]============>\n",iVar1,(uint)(byte)puVar4[4]);
          uVar3 = uVar3 + iVar2;
          if (uVar3 < uVar5) {
            iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"AID:%d\n",(uint)puVar4[8]);
            uVar3 = uVar3 + iVar2;
            if (uVar3 < uVar5) {
              iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"ADDR:%x-%x-%x-%x-%x-%x\n",
                               (uint)(byte)puVar4[7],(uint)*(byte *)((int)puVar4 + 0xd),
                               (uint)(byte)puVar4[6],(uint)*(byte *)((int)puVar4 + 0xb),
                               (uint)(byte)puVar4[5],(uint)*(byte *)((int)puVar4 + 9));
              uVar3 = uVar3 + iVar2;
              if (uVar3 < uVar5) {
                iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"DM_ctrl:0x%x\n",
                                 (uint)*puVar4);
                uVar3 = uVar3 + iVar2;
                if (uVar3 < uVar5) {
                  iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"BW:%d, MIMO_Type:0x%x\n"
                                   ,*(int *)(puVar4 + 2),*(uint *)(puVar4 + 10));
                  uVar3 = uVar3 + iVar2;
                  if (uVar3 < uVar5) {
                    iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                     "STBC_en:%d, LDPC_en=%d\n",(byte)puVar4[0x26] & 3,
                                     ((byte)puVar4[0x26] & 0xf) >> 2);
                    uVar3 = uVar3 + iVar2;
                    if (uVar3 < uVar5) {
                      iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                       "RSSI{All, OFDM, CCK}={%d, %d, %d}\n",(int)(char)puVar4[0xc],
                                       (int)(char)puVar4[0xd],(int)*(char *)((int)puVar4 + 0x19));
                      uVar3 = uVar3 + iVar2;
                      if (uVar3 < uVar5) {
                        iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                         "Rate_ID:%d, RSSI_LV:%d, ra_bw:%d, SGI_en:%d\n",
                                         (uint)(byte)puVar4[0x14],
                                         (uint)*(byte *)((int)puVar4 + 0x29),*(int *)(puVar4 + 0x18)
                                         ,((byte)puVar4[0x15] & 3) >> 1);
                        uVar3 = uVar3 + iVar2;
                        if (uVar3 < uVar5) {
                          iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                           "VHT_en:%d, Wireless_set=0x%x, sm_ps=%d\n",
                                           ((byte)puVar4[0x15] & 0xf) >> 2,*(uint *)(puVar4 + 0x28),
                                           (byte)puVar4[0x2a] & 3);
                          uVar3 = uVar3 + iVar2;
                          if (uVar3 < uVar5) {
                            iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                             "Dis{RA, PT}={%d, %d}, TxRx:%d, Noisy:%d\n",
                                             ((byte)puVar4[0x15] & 0x1f) >> 4,
                                             ((byte)puVar4[0x15] & 0x3f) >> 5,
                                             (uint)(byte)((byte)puVar4[0x15] >> 6),
                                             *(byte *)((int)puVar4 + 0x2b) & 1);
                            uVar3 = uVar3 + iVar2;
                            if (uVar3 < uVar5) {
                              iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                               "TX{Rate, BW}={0x%x, %d}, RTY:%d\n",
                                               (uint)(byte)puVar4[0x16],*(int *)(puVar4 + 0x1a),
                                               (uint)(byte)puVar4[0x1c]);
                              uVar3 = uVar3 + iVar2;
                              if (uVar3 < uVar5) {
                                iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                                 "RA_Mask:0x%llx\n",*(ulonglong *)(puVar4 + 0x20));
                                uVar3 = uVar3 + iVar2;
                                if (uVar3 < uVar5) {
                                  iVar2 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,
                                                   "TP{TX,RX}={%d, %d}\n",(uint)puVar4[0x24],
                                                   (uint)puVar4[0x25]);
                                  uVar3 = uVar3 + iVar2;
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
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0x20);
    }
    else {
      if (local_54[0] != 2) {
        if (uVar3 < uVar5) {
          snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"Warning input value!\n");
          return;
        }
        return;
      }
      cVar7 = '\0';
    }
    if (cVar7 == '\0' && uVar3 < uVar5) {
      iVar1 = snprintf((char *)(param_4 + uVar3),uVar5 - uVar3,"No Linked STA\n");
      uVar3 = uVar3 + iVar1;
    }
    *param_3 = uVar3;
    *param_5 = uVar5;
  }
  return;
}
