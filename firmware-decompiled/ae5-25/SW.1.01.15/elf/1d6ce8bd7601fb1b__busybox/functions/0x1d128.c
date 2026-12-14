// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001d0ac、FUN_0001c18c、FUN_0008b878、FUN_0009ec7e，使用字符串 "%H:%M:%S"，并访问全局量 LAB_0001d270，按多分支选择处理路径。
// 名称：FUN_0001d128
// 地址：0x1d128
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001d128(byte *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int extraout_r2;
  byte *pbVar6;
  int extraout_r3;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  byte *local_44 [2];
  byte local_3c [4];
  byte *local_38;
  byte local_34 [16];

  pcVar8 = (char *)0x0;
  uVar13 = 0x5b;
  local_44[0] = param_1;
  uVar2 = FUN_000976be(1);
  local_3c[1] = 0;
  iVar14 = 0;
  while (pbVar11 = local_44[0], *local_44[0] != 0) {
    pbVar12 = local_3c;
    pbVar6 = local_44[0] + 1;
    uVar9 = (uint)*local_44[0];
    pbVar1 = pbVar6;
    local_38 = pbVar12;
    if (uVar9 != 0x5c) goto switchD_0001d22e_caseD_55;
    uVar9 = (uint)local_44[0][1];
    local_44[0] = pbVar6;
    if (uVar9 != 0x74) {
      uVar9 = FUN_0001d0ac(local_44);
    }
    pbVar1 = local_44[0];
    if (pbVar6 != local_44[0]) goto switchD_0001d22e_caseD_55;
    if (pbVar11[1] == 0) break;
    local_44[0] = pbVar11 + 2;
    uVar9 = (uint)pbVar11[1];
    pbVar1 = local_44[0];
    if (0x78 < uVar9) goto switchD_0001d22e_caseD_55;
    if (uVar9 < 0x74) {
      if (uVar9 == 0x68) {
LAB_0001d270:
        pbVar11 = (byte *)FUN_0001c18c();
        local_38 = pbVar11;
        if (uVar9 == 0x68) {
          puVar4 = (undefined1 *)FUN_0008b878(pbVar11,0x2e);
          *puVar4 = 0;
        }
        goto LAB_0001d286;
      }
      if (0x5d < uVar9) goto switchD_0001d22e_caseD_55;
      if (uVar9 < 0x54) {
        if (uVar9 == 0x48) goto LAB_0001d270;
        if (uVar9 < 0x49) {
          if (uVar9 == 0x24) {
            pbVar11 = (byte *)0x0;
            iVar3 = FUN_0009ec7e();
            if (iVar3 == 0) {
              uVar9 = 0x23;
            }
            goto LAB_0001d286;
          }
          if (uVar9 - 0x40 < 2) goto switchD_0001d22e_caseD_54;
        }
        goto switchD_0001d22e_caseD_55;
      }
      switch(uVar9) {
      case 0x54:
        goto switchD_0001d22e_caseD_54;
      default:
        goto switchD_0001d22e_caseD_55;
      case 0x57:
        goto switchD_0001d22e_caseD_57;
      case 0x58:
        goto switchD_0001d22e_caseD_58;
      case 0x5b:
      case 0x5d:
        if (uVar13 != uVar9) goto switchD_0001d22e_caseD_55;
        uVar13 = uVar13 ^ 6;
      }
    }
    else {
      switch(uVar9) {
      case 0x74:
switchD_0001d22e_caseD_54:
        pbVar12 = local_34;
        iVar3 = FUN_00096fec(pbVar12,9,0,"%H:%M:%S");
        *(undefined1 *)(iVar3 + -3) = 0;
        goto LAB_0001d1fa;
      case 0x75:
        local_38 = *(byte **)(DAT_000d9a7c + 0x2c);
        if (local_38 == (byte *)0x0) {
          local_38 = &DAT_000a750b;
        }
        break;
      default:
        uVar9 = 0x76;
        break;
      case 0x77:
switchD_0001d22e_caseD_57:
        if ((byte *)pcVar8 == (byte *)0x0) {
          pcVar8 = (char *)FUN_0001b0c8(0);
          if ((byte *)pcVar8 == (byte *)0x0) {
            pcVar8 = "(unknown)";
          }
          else if (((**(char **)(DAT_000d9a7c + 0x30) != '\0') &&
                   (pcVar5 = (char *)FUN_00097a30(), pcVar5 != (char *)0x0)) &&
                  ((*pcVar5 == '/' || (*pcVar5 == '\0')))) {
            *pcVar8 = 0x7e;
            FUN_00090798(pcVar8 + 1,pcVar5);
          }
        }
        pbVar1 = local_44[0];
        local_38 = (byte *)pcVar8;
        if (uVar9 != 0x77) {
          iVar3 = FUN_0008bab0(pcVar8,0x2f);
          pbVar11 = (byte *)0x0;
          if (iVar3 == 0) goto LAB_0001d286;
          pbVar12 = (byte *)(iVar3 + 1);
          goto LAB_0001d1fa;
        }
        break;
      case 0x78:
switchD_0001d22e_caseD_58:
        pbVar11 = local_34;
        iVar3 = 0;
        do {
          iVar10 = iVar3 + 1;
          *pbVar11 = *local_44[0];
          pbVar11 = pbVar11 + 1;
          *pbVar11 = 0;
          uVar9 = FUN_0009d972(local_34,&local_38);
          if ((0xff < uVar9) || ((int)local_38 - (int)local_34 < iVar10)) {
            local_34[iVar3] = 0;
            break;
          }
          local_44[0] = local_44[0] + 1;
          iVar3 = iVar10;
        } while (iVar10 != 3);
        uVar9 = FUN_0009d972(local_34,0,0x10);
        uVar9 = uVar9 & 0xff;
        if (uVar9 == 0) {
          uVar9 = 0x3f;
        }
LAB_0001d1fa:
        pbVar1 = local_44[0];
        local_38 = pbVar12;
      }
switchD_0001d22e_caseD_55:
      local_44[0] = pbVar1;
      pbVar11 = (byte *)0x0;
LAB_0001d286:
      local_3c[0] = (byte)uVar9;
      iVar3 = FUN_0008b934(local_38);
      if (uVar9 == 10) {
        *(undefined4 *)(DAT_000d9a7c + 0x10) = 0;
      }
      else {
        iVar7 = extraout_r3;
        iVar10 = extraout_r2;
        if (uVar13 != 0x5d) {
          iVar7 = *(int *)(DAT_000d9a7c + 0x10) + iVar3;
          iVar10 = DAT_000d9a7c;
        }
        if (uVar13 != 0x5d) {
          *(int *)(iVar10 + 0x10) = iVar7;
        }
      }
      iVar14 = iVar14 + iVar3;
      uVar2 = FUN_00097564(uVar2,iVar14 + 1);
      uVar2 = FUN_0008b84c(uVar2,local_38);
      FUN_0008603c(pbVar11);
    }
  }
  if (pcVar8 != "(unknown)") {
    FUN_0008603c(pcVar8);
  }
  iVar14 = DAT_000d9a7c;
  *(undefined4 *)(DAT_000d9a7c + 0x24) = uVar2;
  *(undefined4 *)(iVar14 + 0x28) = uVar2;
  local_44[0] = (byte *)FUN_0008bab0(uVar2,10);
  if (local_44[0] != (byte *)0x0) {
    *(byte **)(iVar14 + 0x28) = local_44[0] + 1;
  }
  FUN_000197bc(1);
  return;
}
