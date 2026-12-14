// 功能：实现 fill_registers_buffer：处理相关业务逻辑；调用 disableIRQinterrupts、scnprintf、SUSPENDED、FUN_000118b0、DataSynchronizationBarrier，使用字符串 "ohci_hcd"，并访问全局量 LAB_00011fc0，根据条件分支处理。
// 名称：fill_registers_buffer
// 地址：0x11bc8
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int fill_registers_buffer(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  int iVar14;
  char *pcVar15;
  undefined *puVar16;
  int iVar17;
  undefined *puVar18;
  int iVar19;
  int *piVar20;
  char cVar21;
  bool bVar22;
  char *pcVar23;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  char *local_44;
  char *local_40;
  undefined *local_34;
  uint local_30;
  int local_2c [2];

  piVar20 = *(int **)(param_1 + 4);
  local_2c[0] = *(int *)(param_1 + 0x18);
  iVar17 = *piVar20;
  local_30 = 0x1000;
  disableIRQinterrupts();
  iVar7 = piVar20[-0x62];
  iVar19 = *(int *)(iVar7 + 0x2c);
  if (iVar19 == 0) {
    iVar19 = *(int *)(iVar7 + 8);
  }
  pcVar23 = "ohci_hcd";
  iVar14 = piVar20[-0x4e];
  uVar1 = scnprintf(local_2c[0],0x1000,"bus %s, device %s\n%s\n%s\n",**(undefined4 **)(iVar7 + 0x40)
                    ,iVar19,iVar14,"ohci_hcd");
  cVar21 = uVar1 <= local_30;
  local_30 = local_30 - uVar1;
  local_2c[0] = uVar1 + local_2c[0];
  uVar1 = piVar20[-0x38];
  if ((uVar1 & 1) == 0) {
    iVar7 = scnprintf(local_2c[0],local_30,"SUSPENDED (no register access)\n",0,iVar19,iVar14,
                      pcVar23);
    local_30 = local_30 - iVar7;
  }
  else {
    FUN_000118b0(piVar20,local_2c,&local_30);
    if (piVar20[1] != 0) {
      uVar2 = scnprintf(local_2c[0],local_30,"hcca frame 0x%04x\n",
                        *(undefined2 *)(piVar20[1] + 0x80),iVar19,iVar14,pcVar23);
      cVar21 = uVar2 <= local_30;
      local_30 = local_30 - uVar2;
      local_2c[0] = uVar2 + local_2c[0];
    }
    uVar2 = *(uint *)(iVar17 + 0x34);
    DataSynchronizationBarrier(0xf);
    puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14de4);
    if (cVar21 == '\0') {
      puVar8 = &_LC7;
    }
    uVar3 = uVar2 & 0xffff;
    uVar2 = scnprintf(local_2c[0],local_30,"fmintvl 0x%08x %sFSMPS=0x%04x FI=0x%04x\n",uVar2,puVar8,
                      uVar2 >> 0x10 & 0xefff,uVar3);
    bVar22 = local_30 < uVar2;
    local_30 = local_30 - uVar2;
    local_2c[0] = uVar2 + local_2c[0];
    uVar2 = *(uint *)(iVar17 + 0x38);
    DataSynchronizationBarrier(0xf);
    puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14dec);
    if (bVar22) {
      puVar8 = &_LC7;
    }
    uVar4 = uVar2 & 0x3fff;
    iVar7 = scnprintf(local_2c[0],local_30,"fmremaining 0x%08x %sFR=0x%04x\n",uVar2,puVar8,uVar4,
                      uVar3);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    DataSynchronizationBarrier(0xf);
    iVar7 = scnprintf(local_2c[0],local_30,"periodicstart 0x%04x\n",
                      *(uint *)(iVar17 + 0x40) & 0x3fff);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    DataSynchronizationBarrier(0xf);
    iVar7 = scnprintf(local_2c[0],local_30,"lsthresh 0x%04x\n",*(uint *)(iVar17 + 0x44) & 0x3fff);
    puVar11 = &_LC79;
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    if ((piVar20[-0x38] & 4U) != 0) {
      puVar11 = &_LC78;
    }
    iVar7 = scnprintf(local_2c[0],local_30,"hub poll timer %s\n",puVar11,puVar8,uVar4,uVar3);
    local_30 = local_30 - iVar7;
    local_2c[0] = iVar7 + local_2c[0];
    uVar2 = *(uint *)(*piVar20 + 0x48);
    DataSynchronizationBarrier(0xf);
    if (uVar2 == 0xffffffff) {
      piVar20[0x6f] = 0;
    }
    else {
      if (piVar20[0x95] << 0x1f < 0) {
        while ((uVar2 & 0xfc0fe000) != 0) {
          uVar2 = *(uint *)(*piVar20 + 0x48);
          DataSynchronizationBarrier(0xf);
        }
      }
      pcVar23 = " NOCP";
      if ((uVar2 & 0x1000) == 0) {
        pcVar23 = "";
      }
      iVar7 = piVar20[0x70];
      if ((uVar2 & 0x800) == 0) {
        puVar8 = &_LC7;
      }
      else {
        puVar8 = &_LC81;
      }
      if ((uVar2 & 0x400) == 0) {
        puVar11 = &_LC7;
      }
      else {
        puVar11 = &_LC82;
      }
      if ((uVar2 & 0x200) == 0) {
        puVar5 = &_LC7;
      }
      else {
        puVar5 = &_LC83;
      }
      uVar3 = uVar2 & 0xff;
      puVar9 = &_LC84;
      if ((uVar2 & 0x100) == 0) {
        puVar9 = &_LC7;
      }
      iVar17 = scnprintf(local_2c[0],local_30,"roothub.a %08x POTPGT=%d%s%s%s%s%s NDP=%d(%d)\n",
                         uVar2,uVar2 >> 0x18,pcVar23,puVar8,puVar11,puVar5,puVar9,uVar3,iVar7);
      local_30 = local_30 - iVar17;
      local_2c[0] = iVar17 + local_2c[0];
      uVar2 = *(uint *)(*piVar20 + 0x4c);
      DataSynchronizationBarrier(0xf);
      uVar2 = scnprintf(local_2c[0],local_30,"roothub.b %08x PPCM=%04x DR=%04x\n",uVar2,
                        uVar2 >> 0x10,uVar2 & 0xffff);
      bVar22 = local_30 < uVar2;
      local_30 = local_30 - uVar2;
      local_2c[0] = uVar2 + local_2c[0];
      uVar2 = *(uint *)(*piVar20 + 0x50);
      DataSynchronizationBarrier(0xf);
      puVar8 = (undefined *)((int)uVar2 >> 0x20 & 0x14e20);
      if (bVar22) {
        puVar8 = &_LC7;
      }
      if ((uVar2 & 0x20000) == 0) {
        pcVar23 = "";
      }
      else {
        pcVar23 = " OCIC";
      }
      if ((uVar2 & 0x10000) == 0) {
        pcVar15 = "";
      }
      else {
        pcVar15 = " LPSC";
      }
      if ((uVar2 & 0x8000) == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = " DRWE";
      }
      if ((uVar2 & 2) == 0) {
        puVar11 = &_LC7;
      }
      else {
        puVar11 = &_LC89;
      }
      if ((uVar2 & 1) == 0) {
        puVar5 = &_LC7;
      }
      else {
        puVar5 = &_LC90;
      }
      iVar7 = scnprintf(local_2c[0],local_30,"roothub.status %08x%s%s%s%s%s%s\n",uVar2,puVar8,
                        pcVar23,pcVar15,pcVar6,puVar11,puVar5,uVar3,iVar7);
      local_30 = local_30 - iVar7;
      local_2c[0] = iVar7 + local_2c[0];
      if (piVar20[0x70] != 0) {
        iVar7 = 0x54;
        local_34 = &_LC94;
        local_40 = " PRSC";
        uVar2 = 0;
        do {
          uVar3 = *(uint *)(*piVar20 + iVar7);
          DataSynchronizationBarrier(0xf);
          if (uVar3 == 0xffffffff) {
            pcVar15 = " PSSC";
            puVar8 = &_LC93;
            piVar20[0x6f] = 0;
            uVar4 = 2;
            pcVar23 = " OCIC";
            local_54 = 0x100;
            local_50 = 0x200;
            local_5c = 8;
            local_58 = 0x10;
            local_60 = 4;
            local_44 = " PRSC";
            local_64 = uVar1 & 1;
LAB_00011fc0:
            puVar11 = local_34;
          }
          else {
            if (piVar20[0x95] << 0x1f < 0) {
              while ((uVar3 & 0xffe0fce0) != 0) {
                uVar3 = *(uint *)(*piVar20 + iVar7);
                DataSynchronizationBarrier(0xf);
              }
            }
            local_44 = local_40;
            if ((uVar3 & 0x100000) == 0) {
              local_44 = "";
            }
            if ((int)(uVar3 << 0xc) < 0) {
              pcVar23 = " OCIC";
            }
            else {
              pcVar23 = "";
            }
            local_50 = uVar3 & 0x200;
            local_54 = uVar3 & 0x100;
            local_58 = uVar3 & 0x10;
            local_5c = uVar3 & 8;
            local_60 = uVar3 & 4;
            local_64 = uVar3 & 1;
            uVar4 = uVar3 & 2;
            pcVar15 = " PSSC";
            puVar8 = &_LC93;
            if ((uVar3 & 0x40000) == 0) {
              pcVar15 = "";
            }
            if ((uVar3 & 0x20000) == 0) {
              puVar8 = &_LC7;
            }
            if ((uVar3 & 0x10000) != 0) goto LAB_00011fc0;
            puVar11 = &_LC7;
          }
          puVar9 = &_LC95;
          puVar5 = &_LC96;
          if (local_50 == 0) {
            puVar9 = &_LC7;
          }
          puVar18 = &_LC97;
          if (local_54 == 0) {
            puVar5 = &_LC7;
          }
          puVar16 = &_LC98;
          if (local_58 == 0) {
            puVar18 = &_LC7;
          }
          puVar12 = &_LC99;
          if (local_5c == 0) {
            puVar16 = &_LC7;
          }
          if (local_60 == 0) {
            puVar12 = &_LC7;
          }
          puVar10 = &_LC100;
          puVar13 = &_LC101;
          if (uVar4 == 0) {
            puVar10 = &_LC7;
          }
          iVar7 = iVar7 + 4;
          if (local_64 == 0) {
            puVar13 = &_LC7;
          }
          uVar4 = uVar2 + 1;
          iVar17 = scnprintf(local_2c[0],local_30,
                             "roothub.portstatus [%d] 0x%08x%s%s%s%s%s%s%s%s%s%s%s%s\n",uVar2,uVar3,
                             local_44,pcVar23,pcVar15,puVar8,puVar11,puVar9,puVar5,puVar18,puVar16,
                             puVar12,puVar10,puVar13);
          local_30 = local_30 - iVar17;
          local_2c[0] = iVar17 + local_2c[0];
          uVar2 = uVar4;
        } while (uVar4 < (uint)piVar20[0x70]);
      }
    }
  }
  return 0x1000 - local_30;
}
