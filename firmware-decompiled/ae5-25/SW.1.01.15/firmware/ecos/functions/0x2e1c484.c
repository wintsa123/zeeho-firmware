// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e，使用字符串 "Script"，并访问全局量 LAB_ram_02e1c4ba，根据条件分支处理。
// 名称：FUN_ram_02e1c484
// 地址：0x2e1c484
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1c484(void)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int unaff_gp;

  iVar10 = *(int *)(unaff_gp + 0x1f810);
  iVar7 = *(int *)(unaff_gp + 0x1f814) * 0x20;
  uVar9 = *(uint *)(iVar10 + iVar7 + 8);
  pbVar6 = *(byte **)(unaff_gp + 0x1ff50);
  do {
    while( true ) {
      do {
        pbVar11 = pbVar6;
        bVar1 = *pbVar11;
        uVar2 = (uint)bVar1;
        pbVar6 = pbVar11 + 1;
      } while (uVar2 == 10);
      if (uVar2 == 0xd) break;
      if ((uVar2 != 0) || (*pbVar6 != 0)) goto LAB_ram_02e1c4ba;
    }
  } while (*pbVar6 == 10);
LAB_ram_02e1c4ba:
  if (uVar2 - 0x30 < 10) {
    if (uVar9 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar7 + iVar10 + 8) = 0;
    *(undefined4 *)(unaff_gp + 0x1ff68) = 0;
    pcVar3 = FUN_ram_02e185aa;
  }
  else if (bVar1 == 0x3c) {
    if (uVar9 == 3) {
      return 0;
    }
    *(undefined4 *)(iVar7 + iVar10 + 8) = 3;
    *(undefined4 *)(unaff_gp + 0x1ff68) = 3;
    pcVar3 = FUN_ram_02e18e3e;
  }
  else {
    if (bVar1 == 0x23) {
      if (uVar9 == 8) {
        return 0;
      }
      *(undefined4 *)(iVar7 + iVar10 + 8) = 8;
      *(undefined4 *)(unaff_gp + 0x1ff68) = 8;
      *(code **)(unaff_gp + 0x1f854) = FUN_ram_02e192d6;
      *(undefined4 *)(unaff_gp + 0x1f850) = 0;
      return 0;
    }
    if ((uVar2 & 0xdf) != 0x5b) {
      return 0;
    }
    if (pbVar11[1] - 0x30 < 10) {
      if ((pbVar11[2] == 0x3a) || (pbVar11[3] == 0x3a)) {
        if (uVar9 == 4) {
          return 0;
        }
        *(undefined4 *)(iVar7 + iVar10 + 8) = 4;
        *(undefined4 *)(unaff_gp + 0x1ff68) = 4;
        pcVar3 = FUN_ram_02e1915a;
        goto LAB_ram_02e1c654;
      }
      if (uVar9 - 5 < 2) {
        return 0;
      }
      uVar4 = 6;
    }
    else {
      iVar5 = FUN_ram_02e6c11e(pbVar11 + 1,"Script",6);
      if (iVar5 == 0) {
        pbVar11 = pbVar11 + 3;
        puVar8 = (undefined4 *)(iVar7 + iVar10 + 8);
        while (iVar7 = FUN_ram_02e6c11e(pbVar11 + -2,&DAT_ram_02eaae44,2), iVar7 != 0) {
          bVar1 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          if (bVar1 == 0x2b) {
            if (uVar9 != 2) {
              *puVar8 = 2;
              *(undefined4 *)(unaff_gp + 0x1ff68) = 2;
              *(code **)(unaff_gp + 0x1f854) = FUN_ram_02e1890c;
            }
          }
          else if (uVar9 != 1) {
            *puVar8 = 1;
            *(undefined4 *)(unaff_gp + 0x1ff68) = 1;
            *(code **)(unaff_gp + 0x1f854) = FUN_ram_02e18b84;
          }
        }
        return 0;
      }
      iVar5 = FUN_ram_02e6c11e(pbVar11 + 1,&DAT_ram_02eaae44,2);
      if (iVar5 == 0) {
        if (pbVar11[3] == 0x2b) {
          if (uVar9 == 2) {
            return 0;
          }
          *(undefined4 *)(iVar7 + iVar10 + 8) = 2;
          *(undefined4 *)(unaff_gp + 0x1ff68) = 2;
          pcVar3 = FUN_ram_02e1890c;
        }
        else {
          if (uVar9 == 1) {
            return 0;
          }
          *(undefined4 *)(iVar7 + iVar10 + 8) = 1;
          *(undefined4 *)(unaff_gp + 0x1ff68) = 1;
          pcVar3 = FUN_ram_02e18b84;
        }
        goto LAB_ram_02e1c654;
      }
      if ((uVar9 & 0xfffffffd) == 5) {
        return 0;
      }
      uVar4 = 7;
    }
    *(undefined4 *)(iVar7 + iVar10 + 8) = uVar4;
    *(undefined4 *)(unaff_gp + 0x1ff68) = uVar4;
    pcVar3 = FUN_ram_02e1a2c2;
  }
LAB_ram_02e1c654:
  *(code **)(unaff_gp + 0x1f854) = pcVar3;
  return 0;
}
