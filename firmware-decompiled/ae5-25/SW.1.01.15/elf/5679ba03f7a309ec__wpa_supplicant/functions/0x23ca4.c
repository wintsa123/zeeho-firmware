// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000cbf84、FUN_000257a0、FUN_00020a34、memset、FUN_000204c8，使用字符串 "clear_all"，并访问全局量 LAB_00023e08，按多分支选择处理路径。
// 名称：FUN_00023ca4
// 地址：0x23ca4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023ca4(int param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte local_74;
  byte local_73;
  byte local_72;
  char local_71;
  byte *local_70;
  byte local_6c;
  byte *local_34;
  byte local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;

  if ((int)((uint)*(byte *)(param_1 + 0x10c7) << 0x1f) < 0) {
    iVar4 = FUN_000cbf84();
    if (iVar4 != 0) {
      bVar2 = *(byte *)(param_1 + 0x10c7);
      if ((int)((uint)bVar2 << 0x1e) < 0) {
        if (param_4 == 0) {
          return;
        }
        if (*param_3 == 1) {
          if (2 < param_4) {
            if ((int)((uint)bVar2 << 0x1d) < 0) {
              *(byte *)(param_1 + 0x10c7) = bVar2 & 0xfb;
              FUN_000257a0(0x22dd9,param_1,0);
            }
            pbVar8 = param_3 + 3;
            *(byte *)(param_1 + 0x10c5) = param_3[1];
            iVar4 = param_4 - 3;
            pcVar5 = " clear_all";
            if ((param_3[2] & 2) == 0) {
              pcVar5 = "";
            }
            pcVar6 = " more";
            if ((param_3[2] & 1) == 0) {
              pcVar6 = "";
            }
            FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY request_start%s%s",pcVar5,pcVar6);
            while (2 < iVar4) {
              uVar9 = (uint)pbVar8[1];
              iVar11 = uVar9 + 2;
              if (iVar4 < iVar11) break;
              if ((((iVar4 < 6) || (*pbVar8 != 0xdd)) || (uVar9 < 4)) ||
                 (uVar7 = *(uint *)(pbVar8 + 2),
                 (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18) != 0x506f9a22)) {
                iVar4 = iVar4 - iVar11;
                pbVar8 = pbVar8 + iVar11;
              }
              else {
                memset(&local_74,0,0x4c);
                pbVar12 = pbVar8 + 6;
                for (iVar10 = uVar9 - 4; 2 < iVar10; iVar10 = iVar10 - (*pbVar1 + 2)) {
                  bVar2 = pbVar12[1];
                  uVar9 = (uint)bVar2;
                  if (iVar10 <= (int)(uVar9 + 1)) break;
                  switch(*pbVar12) {
                  case 1:
                    if (uVar9 < 4) {
                      pcVar5 = "QM: Received Port Range attribute with insufficient length %d";
                      break;
                    }
                    local_2e = CONCAT11(pbVar12[2],pbVar12[3]);
                    local_2c = CONCAT11(pbVar12[4],pbVar12[5]);
                    local_2a = 1;
                    goto LAB_00023e08;
                  case 2:
                    if (2 < uVar9) {
                      local_74 = pbVar12[2];
                      local_73 = pbVar12[3];
                      local_72 = pbVar12[4];
                      local_71 = '\x01';
                      goto LAB_00023e08;
                    }
                    pcVar5 = "QM: Received DSCP Policy attribute with insufficient length %d";
                    break;
                  case 3:
                    if (uVar9 != 0) {
                      local_70 = pbVar12 + 2;
                      local_6c = bVar2;
                      goto LAB_00023e08;
                    }
                    pcVar5 = "QM: Received TCLAS attribute with insufficient length %d";
                    break;
                  case 4:
                    if (uVar9 != 0) {
                      local_34 = pbVar12 + 2;
                      local_30 = bVar2;
                      goto LAB_00023e08;
                    }
                    pcVar5 = "QM: Received domain name attribute with insufficient length %d";
                    break;
                  default:
                    pcVar5 = "QM: Received invalid QoS attribute %d";
                    uVar9 = (uint)*pbVar12;
                  }
                  FUN_000204c8(5,pcVar5,uVar9);
LAB_00023e08:
                  pbVar1 = pbVar12 + 1;
                  pbVar12 = pbVar12 + *pbVar1 + 2;
                }
                iVar4 = iVar4 - iVar11;
                pbVar8 = pbVar8 + iVar11;
                if (local_71 == '\0') {
                  FUN_000204c8(5,"QM: Received QoS IE without DSCP Policy attribute");
                }
                else if (local_73 == 0) {
                  FUN_00022e32(param_1,&local_74);
                }
                else {
                  if (local_73 == 1) {
                    pcVar5 = "CTRL-EVENT-DSCP-POLICY remove policy_id=%u";
                  }
                  else {
                    pcVar5 = "CTRL-EVENT-DSCP-POLICY reject policy_id=%u";
                  }
                  FUN_00020a34(param_1,3,pcVar5,local_74,pcVar6);
                }
              }
            }
            FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY request_end");
            return;
          }
          pcVar5 = "Received QoS Management DSCP Policy Request frame with invalid length %zu";
        }
        else {
          pcVar5 = "QM: Received unexpected QoS action frame %d";
          param_4 = (uint)*param_3;
        }
        FUN_000204c8(5,pcVar5,param_4);
        return;
      }
      pcVar5 =
      "QM: DSCP Policy capability not enabled for the current association - ignore QoS Management Action frames"
      ;
      uVar3 = 2;
      goto LAB_00023cbe;
    }
    pcVar5 = "QM: Ignore DSCP Policy frame since PMF is not in use";
  }
  else {
    pcVar5 = "QM: Ignore DSCP Policy frame since the capability is not enabled";
  }
  uVar3 = 5;
LAB_00023cbe:
  FUN_000204c8(uVar3,pcVar5);
  return;
}
