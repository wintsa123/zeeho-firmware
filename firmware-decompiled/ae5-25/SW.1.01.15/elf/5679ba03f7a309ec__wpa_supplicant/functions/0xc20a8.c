// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_00020888、requested、FUN_0002b520、FUN_00020f40，使用字符串 "SME: SAE authentication transaction %u status…"，并访问全局量 LAB_000c2126，根据条件分支处理。
// 名称：FUN_000c20a8
// 地址：0xc20a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c20a8(int param_1,int param_2,int param_3,undefined2 *param_4,uint param_5,int param_6,
                undefined1 *param_7)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  short sVar8;
  undefined4 uVar9;
  int *piVar10;
  code *pcVar11;
  uint *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  int local_38 [5];

  iVar4 = param_3;
  FUN_00020a34(param_1,2,"SME: SAE authentication transaction %u status code %u",param_2,param_3);
  if (param_2 == 1) {
    if (param_3 == 0x4c) {
      if (((*(int *)(param_1 + 0x9e8) == 1) && ((param_6 != 0 || (*(int *)(param_1 + 0xfc) != 0))))
         && (*(int *)(param_1 + 0xf4) != 0)) {
        local_38[0] = 0x13;
        local_38[1] = 0x14;
        local_38[2] = 0x15;
        local_38[3] = 0;
        piVar10 = *(int **)(*(int *)(param_1 + 0xcc) + 0x284);
        if (piVar10 == (int *)0x0) {
          piVar10 = local_38;
        }
        else if (*piVar10 < 1) {
          piVar10 = local_38;
        }
        FUN_00020888(2,"SME: SAE anti-clogging token request",param_4,param_5);
        if (param_5 < 2) {
          pcVar6 = "SME: Too short SAE anti-clogging token request";
          goto LAB_000c2126;
        }
        uVar1 = *param_4;
        FUN_00020a34(param_1,2,"SME: SAE anti-clogging token requested (group %u)",uVar1,iVar4);
        iVar3 = FUN_0002b520(param_1 + 0x9e8,piVar10,uVar1);
        if (iVar3 != 0) {
          FUN_00020a34(param_1,5,"SME: SAE group %u of anti-clogging request is invalid",uVar1,iVar4
                      );
          return -1;
        }
        FUN_00020f40(*(undefined4 *)(param_1 + 0xa38));
        uVar5 = param_5 - 2;
        if ((int)((uint)*(byte *)(param_1 + 0xa32) << 0x1f) < 0) {
          if (uVar5 < 3) {
            pcVar6 = "SME: Too short SAE anti-clogging token container";
LAB_000c2126:
            FUN_00020a34(param_1,2,pcVar6);
            return -1;
          }
          if (((*(char *)(param_4 + 1) != -1) ||
              (uVar5 = (uint)*(byte *)((int)param_4 + 3), uVar5 == 0)) ||
             ((param_5 - 4 < uVar5 || (*(char *)(param_4 + 2) != ']')))) {
            pcVar6 = "SME: Invalid SAE anti-clogging token container header";
            goto LAB_000c2126;
          }
          uVar5 = uVar5 - 1;
          param_4 = (undefined2 *)((int)param_4 + 5);
        }
        else {
          param_4 = param_4 + 1;
        }
        iVar4 = FUN_00020fe8(param_4,uVar5);
        *(int *)(param_1 + 0xa38) = iVar4;
        if (iVar4 == 0) {
          uVar7 = 0;
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined4 *)(iVar4 + 4);
          uVar7 = *(undefined4 *)(iVar4 + 8);
        }
        FUN_00020888(2,"SME: Requested anti-clogging token",uVar7,uVar9);
        if (param_6 != 0) {
LAB_000c224c:
          FUN_000c0fb0(param_1,param_1 + 0xa44,*(undefined4 *)(param_1 + 0xf4));
          return 0;
        }
        uVar7 = 2;
        goto LAB_000c21a8;
      }
      goto LAB_000c24c0;
    }
    if (param_3 == 0x4d) {
      if ((*(int *)(param_1 + 0x9e8) != 1) ||
         (((param_6 == 0 && (*(int *)(param_1 + 0xfc) == 0)) || (*(int *)(param_1 + 0xf4) == 0))))
      goto LAB_000c24c0;
      FUN_00020a34(param_1,2,"SME: SAE group not supported",*(int *)(param_1 + 0xf4),iVar4);
      FUN_00020020(param_1 + 0xa70,*(undefined4 *)(param_1 + 0xa28));
      *(int *)(param_1 + 0xa3c) = *(int *)(param_1 + 0xa3c) + 1;
      iVar4 = FUN_000c07fa(param_1);
      if (iVar4 < 0) {
        return -1;
      }
      FUN_00020a34(param_1,2,"SME: Try next enabled SAE group");
      if (param_6 != 0) goto LAB_000c224c;
      uVar7 = 1;
      goto LAB_000c21a8;
    }
    if (param_3 == 0x7b) {
      if (param_7 == (undefined1 *)0x0) {
        param_7 = (undefined1 *)(param_1 + 0xe2);
      }
      FUN_00020a34(param_1,3,
                   "CTRL-EVENT-SAE-UNKNOWN-PASSWORD-IDENTIFIER %02x:%02x:%02x:%02x:%02x:%02x",
                   *param_7,param_7[1],param_7[2],param_7[3],param_7[4],param_7[5]);
      return -1;
    }
    if (param_3 != 0) goto LAB_000c24b6;
  }
  else {
    if (param_3 == 0) {
      if (param_2 != 2) {
        return -1;
      }
      FUN_00020a34(param_1,2,"SME SAE confirm");
      if (*(int *)(param_1 + 0x9e8) != 2) {
        return -1;
      }
      iVar4 = FUN_0002bb22(param_1 + 0x9e8,param_4,param_5);
      if (iVar4 < 0) {
        return -1;
      }
      *(undefined4 *)(param_1 + 0x9e8) = 3;
      FUN_0002a560(param_1 + 0x9e8);
      if (param_6 == 0) {
        return 1;
      }
      FUN_000c07a6(param_1,0);
      return param_6;
    }
LAB_000c24b6:
    if (1 < param_3 - 0x7eU) {
LAB_000c24c0:
      if (param_7 == (undefined1 *)0x0) {
        param_7 = (undefined1 *)(param_1 + 0xe2);
      }
      FUN_00020a34(param_1,3,
                   "CTRL-EVENT-AUTH-REJECT %02x:%02x:%02x:%02x:%02x:%02x auth_type=%u auth_transaction=%u status_code=%u"
                   ,*param_7,param_7[1],param_7[2],param_7[3],param_7[4],param_7[5],3,param_2,
                   param_3);
      return -1;
    }
    if (param_2 != 1) {
      return -1;
    }
  }
  piVar10 = *(int **)(*(int *)(param_1 + 0xcc) + 0x284);
  FUN_00020a34(param_1,2,"SME SAE commit",*(int *)(param_1 + 0xcc),iVar4);
  if ((param_6 == 0) && (*(int *)(param_1 + 0xfc) == 0)) {
    return -1;
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x9e8) != 1) {
    pcVar6 = "SAE: Ignore commit message while waiting for confirm";
    goto LAB_000c22c6;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0xa32);
  if (((int)(uVar5 << 0x1f) < 0) && (param_3 == 0)) {
    pcVar6 = "SAE: Unexpected use of status code 0 in SAE commit when H2E was expected";
  }
  else if (((uVar5 & 3) == 1) || (param_3 != 0x7e)) {
    if (((int)(uVar5 << 0x1e) < 0) || (param_3 != 0x7f)) {
      if ((piVar10 != (int *)0x0) && (*piVar10 < 1)) {
        piVar10 = (int *)0x0;
      }
      iVar3 = param_1 + 0x9e8;
      iVar4 = FUN_0002b5ac(iVar3,param_4,param_5,0,0,piVar10,param_3 - 0x7eU < 2);
      if (iVar4 == 0xffff) {
        pcVar6 = "SAE: Drop commit message due to reflection attack";
      }
      else {
        if (iVar4 != 0) {
          return -1;
        }
        if ((*(int *)(param_1 + 0xa34) != 0) &&
           (iVar4 = *(int *)(*(int *)(param_1 + 0xa34) + 0x9c), iVar4 != 0)) {
          uVar5 = *(uint *)(iVar4 + 4);
          puVar13 = *(ushort **)(iVar4 + 8);
          puVar14 = puVar13;
          while (puVar14 != (ushort *)((int)puVar13 + (uVar5 & 0xfffffffe))) {
            piVar10 = *(int **)(*(int *)(param_1 + 0xcc) + 0x284);
            if (piVar10 == (int *)0x0) {
              piVar10 = local_38;
            }
            puVar12 = (uint *)(piVar10 + -1);
            local_38[0] = 0x13;
            local_38[1] = 0x14;
            local_38[2] = 0x15;
            local_38[3] = 0;
            do {
              puVar12 = puVar12 + 1;
              if ((int)*puVar12 < 1) {
                bVar2 = false;
                pcVar6 = "disabled";
                goto LAB_000c23f4;
              }
            } while ((uint)*puVar14 != *puVar12);
            pcVar6 = "enabled";
            bVar2 = true;
LAB_000c23f4:
            FUN_000204c8(2,"SAE: Rejected group %u is %s",(uint)*puVar14,pcVar6);
            puVar14 = puVar14 + 1;
            if (bVar2) {
              return -1;
            }
          }
        }
        iVar4 = FUN_0002afec(iVar3);
        if (iVar4 < 0) {
          pcVar6 = "SAE: Failed to process peer commit";
          goto LAB_000c22da;
        }
        FUN_00020f40(*(undefined4 *)(param_1 + 0xa38));
        *(undefined4 *)(param_1 + 0xa38) = 0;
        if (param_6 == 0) {
          uVar7 = 0;
LAB_000c21a8:
          FUN_000c16a0(param_1,*(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0xf4),uVar7
                      );
          return param_6;
        }
        iVar4 = FUN_00020e90(0x46);
        if (iVar4 != 0) {
          FUN_0002ba8c(iVar3,iVar4);
          *(undefined4 *)(param_1 + 0x9e8) = 2;
          iVar3 = FUN_00020e90(*(int *)(iVar4 + 4) + 0x46);
          if (iVar3 == 0) {
            FUN_000204c8(2,"SAE: Auth Confirm buf alloc failure");
            FUN_00020f40(iVar4);
            return 0;
          }
          sVar8 = *(short *)(param_1 + 0xa42) + 1;
          *(short *)(param_1 + 0xa42) = sVar8;
          FUN_000c0a84(iVar3,iVar4,param_1 + 0x44,param_7,2,sVar8,0);
          pcVar11 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x58);
          if (pcVar11 != (code *)0x0) {
            (*pcVar11)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(iVar3 + 8),
                       *(undefined4 *)(iVar3 + 4),1,0,0,0,0,0);
          }
          FUN_00020f40(iVar4);
          FUN_00020f40(iVar3);
          return 0;
        }
        pcVar6 = "SAE: Confirm message buf alloc failure";
      }
LAB_000c22c6:
      FUN_000204c8(2,pcVar6);
      return 0;
    }
    pcVar6 = "SAE: Unexpected use of status code for PK in SAE commit when PK was not expected";
  }
  else {
    pcVar6 = "SAE: Unexpected use of status code for H2E in SAE commit when H2E was not expected";
  }
LAB_000c22da:
  FUN_000204c8(2,pcVar6);
  return -1;
}
