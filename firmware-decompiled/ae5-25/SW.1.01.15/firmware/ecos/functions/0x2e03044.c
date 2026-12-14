// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04190、FUN_ram_02e0470a、FUN_ram_02e047d6、FUN_ram_02e07750、FUN_ram_02e07792，使用字符串 "create index table fail, pAudio is NULL "，并访问全局量 LAB_ram_02e031dc，根据条件分支处理。
// 名称：FUN_ram_02e03044
// 地址：0x2e03044
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e03044(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint local_38;
  uint local_34;

  local_38 = 0;
  local_34 = 0;
  if (param_1 == 0) {
    return 0xffffffdb;
  }
  iVar2 = FUN_ram_02e04190(*(undefined4 *)(param_1 + 0x17c));
  if ((iVar2 != 0) && (iVar2 = FUN_ram_02e04190(*(undefined4 *)(param_1 + 0x17c),1), iVar2 != 0)) {
    return 0xffffffdb;
  }
  if ((*(uint *)(param_1 + 0x4c) & 2) == 0) {
    iVar2 = FUN_ram_02e0470a(*(undefined4 *)(param_1 + 0x17c),
                             *(undefined2 *)(param_1 + *(int *)(param_1 + 0x514) * 0x18 + 0x450));
    if (iVar2 == 0) {
LAB_ram_02e031dc:
      pcVar3 = "create index table fail, pAudio is NULL\n";
      goto LAB_ram_02e031fe;
    }
    iVar2 = FUN_ram_02e047d6(*(undefined4 *)(param_1 + 0x17c),*(undefined2 *)(iVar2 + 0x16));
    if (iVar2 == 0) {
LAB_ram_02e031f6:
      pcVar3 = "create index table fail, pAIndex is NULL\n";
      goto LAB_ram_02e031fe;
    }
    puVar12 = *(undefined4 **)(param_1 + 0x17c);
    uVar13 = puVar12[1];
    FUN_ram_02e07750(uVar13,*(undefined4 *)(iVar2 + 8));
    FUN_ram_02e07792(uVar13,0x14);
    uVar4 = FUN_ram_02e07ace(*puVar12);
    puVar5 = (undefined4 *)FUN_ram_02e07a92(*puVar12,(uVar4 / 0xc) * 0xc);
    if (puVar5 != (undefined4 *)0x0) {
      uVar7 = *(uint *)(iVar2 + 0x18);
      uVar4 = uVar7 / (uVar4 / 0xc) + 1 & 0xff;
      *(undefined4 **)(param_1 + 0x15c) = puVar5;
      uVar7 = uVar7 / uVar4;
      *(uint *)(param_1 + 0x158) = uVar7 + 1;
      if (uVar7 < 0xfffff) {
        uVar6 = *(undefined4 *)(param_1 + 0x18);
        *puVar5 = 0;
        puVar5[2] = uVar6;
        puVar9 = puVar5 + 3;
        for (uVar7 = 1; uVar7 < *(uint *)(iVar2 + 0x18); uVar7 = uVar7 + 1) {
          FUN_ram_02e07792(uVar13,2);
          FUN_ram_02e07974(puVar12[1],4,&local_38);
          FUN_ram_02e07974(puVar12[1],4,&local_34);
          FUN_ram_02e07792(uVar13,4);
          puVar10 = puVar9;
          if (uVar7 % uVar4 == 0) {
            puVar9[1] = 0;
            *puVar9 = local_38;
            puVar10 = puVar9 + 3;
            puVar9[2] = local_34;
          }
          puVar9 = puVar10;
        }
        goto LAB_ram_02e033ce;
      }
LAB_ram_02e03360:
      FUN_ram_02e6869e("create index table fail, index num_recs:%d\n");
      return 0xffffffdb;
    }
  }
  else {
    iVar2 = FUN_ram_02e04764(*(undefined4 *)(param_1 + 0x17c));
    if (iVar2 == 0) {
      pcVar3 = "create index table fail, pVideo is NULL\n";
      goto LAB_ram_02e031fe;
    }
    iVar2 = FUN_ram_02e047d6(*(undefined4 *)(param_1 + 0x17c),*(undefined2 *)(iVar2 + 0x16));
    if (iVar2 == 0) {
      pcVar3 = "create index table fail, pVIndex is NULL\n";
      goto LAB_ram_02e031fe;
    }
    puVar12 = *(undefined4 **)(param_1 + 0x17c);
    uVar13 = puVar12[1];
    FUN_ram_02e07750(uVar13,*(undefined4 *)(iVar2 + 8));
    FUN_ram_02e07792(uVar13,0x14);
    uVar4 = FUN_ram_02e07ace(*puVar12);
    puVar5 = (undefined4 *)FUN_ram_02e07a92(*puVar12,(uVar4 / 0xc) * 0xc);
    if (puVar5 != (undefined4 *)0x0) {
      uVar7 = *(uint *)(iVar2 + 0x18);
      uVar11 = uVar7 / (uVar4 / 0xc) + 1 & 0xff;
      *(undefined4 **)(param_1 + 0x154) = puVar5;
      uVar7 = uVar7 / uVar11;
      uVar4 = uVar7 + 1;
      *(uint *)(param_1 + 0x150) = uVar4;
      if (0xffffe < uVar7) goto LAB_ram_02e03360;
      iVar8 = 0;
      puVar5[2] = *(undefined4 *)(param_1 + 0x18);
      *puVar5 = 0;
      uVar4 = 3000 / uVar4;
      puVar5[1] = 0;
      puVar5 = puVar5 + 3;
      uVar14 = uVar4 << 1;
      uVar7 = 0;
      while (uVar7 < *(uint *)(iVar2 + 0x18)) {
        FUN_ram_02e07792(uVar13,2);
        FUN_ram_02e07974(puVar12[1],4,&local_38);
        FUN_ram_02e07974(puVar12[1],4,&local_34);
        FUN_ram_02e07792(uVar13,4);
        if ((uVar7 + 1) % uVar11 == 0) {
          *puVar5 = 0;
          puVar5[1] = local_38;
          puVar5[2] = local_34;
          puVar5 = puVar5 + 3;
        }
        iVar8 = uVar14 / 100 + 10;
        uVar14 = uVar14 + uVar4;
        uVar7 = uVar7 + 1;
      }
      FUN_ram_02e0301c(param_1,iVar8);
      uVar4 = *(uint *)(param_1 + 0x150);
      if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0) {
LAB_ram_02e033ce:
        *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 8;
        return 0;
      }
      iVar2 = FUN_ram_02e0470a(*(undefined4 *)(param_1 + 0x17c),
                               *(undefined2 *)(param_1 + *(int *)(param_1 + 0x514) * 0x18 + 0x450));
      if (iVar2 != 0) {
        iVar2 = FUN_ram_02e047d6(*(undefined4 *)(param_1 + 0x17c),*(undefined2 *)(iVar2 + 0x16));
        if (iVar2 != 0) {
          local_34 = *(uint *)(param_1 + 0x18);
          uVar7 = 0;
          local_38 = 0;
          uVar11 = 1;
          puVar9 = *(uint **)(param_1 + 0x154);
          while (puVar10 = puVar9 + 3, uVar11 < *(uint *)(param_1 + 0x150)) {
            FUN_ram_02e07750(uVar13,*(int *)(iVar2 + 8) + 0x14 + uVar7 * 0xe);
            for (; uVar1 = local_34, uVar14 = local_38, uVar7 < *(uint *)(iVar2 + 0x18);
                uVar7 = uVar7 + 1) {
              *puVar10 = local_38;
              FUN_ram_02e07792(uVar13,2);
              FUN_ram_02e07974(puVar12[1],4,&local_38);
              FUN_ram_02e07974(puVar12[1],4,&local_34);
              FUN_ram_02e07792(uVar13,4);
              if (puVar9[4] < local_38) {
                if ((uVar11 != 0) && (uVar1 < puVar9[5])) {
                  puVar9[5] = uVar1;
                }
                *puVar10 = uVar14;
                if (uVar7 != 0) {
                  uVar7 = uVar7 - 1;
                }
                break;
              }
            }
            uVar11 = uVar11 + 1;
            iVar8 = (uVar11 * (6000 / uVar4)) / 100 + 0x28;
            puVar9 = puVar10;
          }
          FUN_ram_02e0301c(param_1,iVar8);
          goto LAB_ram_02e033ce;
        }
        goto LAB_ram_02e031f6;
      }
      goto LAB_ram_02e031dc;
    }
  }
  pcVar3 = "create index table fail\n\n";
LAB_ram_02e031fe:
  FUN_ram_02e6869e(pcVar3);
  return 0xffffffdb;
}
