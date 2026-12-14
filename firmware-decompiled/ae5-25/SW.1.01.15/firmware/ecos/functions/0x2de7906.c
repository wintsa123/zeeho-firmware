// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02de6f76、FUN_ram_02d1b5be、FUN_ram_02d1acd0，使用字符串 "MPEG time Semaphor"，并访问全局量 LAB_ram_02de79b6，根据条件分支处理。
// 名称：FUN_ram_02de7906
// 地址：0x2de7906
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de7906(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int unaff_gp;

  if (param_2 == 0) {
    param_2 = FUN_ram_02d1b476();
    if (param_2 == 0) {
      return 0xffffffda;
    }
    bVar11 = true;
  }
  else {
    if (0x19000 < param_3) {
      param_3 = 0x19000;
    }
    bVar11 = false;
  }
  FUN_ram_02d10b6c(param_1 + 0x408,0,0x38);
  *(int *)(param_1 + 0x430) = param_2;
  *(uint *)(param_1 + 0x434) = param_3;
  *(undefined1 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x414) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x418) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x41c) = 0xffffffff;
  iVar3 = FUN_ram_02de6f76(param_1,0,*(undefined4 *)(param_1 + 0x378),*(undefined4 *)(param_1 + 8));
  if (iVar3 != 0) {
    if (bVar11) {
      FUN_ram_02d1b5be(param_2);
    }
    return 0xffffffba;
  }
  puVar12 = *(undefined4 **)(unaff_gp + -0x1deec);
  iVar3 = FUN_ram_02d1b476(0x10000);
  if (iVar3 == 0) {
    return 0xffffffda;
  }
  FUN_ram_02d10b6c(param_1 + 700,0,0x14);
  pcVar6 = (code *)puVar12[1];
  (*pcVar6)(param_4,pcVar6,*(undefined4 *)(param_1 + 0x450),0,0);
  uVar9 = 0x200000;
  bVar2 = false;
  uVar5 = 0;
LAB_ram_02de79b6:
  iVar10 = 0;
  do {
    uVar7 = uVar9;
    if (0x10000 < uVar9) {
      uVar7 = 0x10000;
    }
    uVar9 = uVar9 - uVar7;
    iVar4 = (*(code *)*puVar12)(param_4,iVar3);
    if (iVar4 < 0) {
LAB_ram_02de7b70:
      uVar5 = 0;
      uVar13 = 1;
      uVar9 = 0;
      uVar7 = 0;
      bVar2 = false;
LAB_ram_02de7aec:
      FUN_ram_02d1b5be(iVar3);
      if (!bVar2) {
        return 0xffffffda;
      }
      *(uint *)(param_1 + 0x2c4) = uVar5;
      *(undefined1 *)(param_1 + 0x368) = 0;
      *(undefined4 *)(param_1 + 0x310) = uVar13;
      *(uint *)(param_1 + 0x304) = uVar7;
      *(uint *)(param_1 + 0x308) = uVar9;
      *(undefined4 *)(param_1 + 0x244) = uVar13;
      *(uint *)(param_1 + 700) = uVar7;
      *(uint *)(param_1 + 0x2c0) = uVar9;
      iVar3 = FUN_ram_02d1acd0("MPEG time Semaphor",1,0,param_1 + 0x370);
      if (iVar3 != 0) {
        return 0xfffffff4;
      }
      FUN_ram_02de77ea(param_1);
      if (bVar11) {
        FUN_ram_02d1b5be(param_2);
        return 0;
      }
      return 0;
    }
    pbVar8 = (byte *)(iVar3 + iVar10);
    iVar4 = iVar4 - iVar10;
    if (bVar2) goto LAB_ram_02de7a16;
LAB_ram_02de7a34:
    if (iVar4 < 7) {
LAB_ram_02de7a16:
      iVar10 = uVar5 - iVar4;
      do {
        uVar5 = iVar10 + iVar4;
        if (iVar4 < (int)uVar5) {
          if (iVar4 < 1) {
            if ((int)uVar5 < 1) {
              bVar2 = false;
            }
            goto LAB_ram_02de7ada;
          }
        }
        else if ((int)uVar5 < 1) goto code_r0x02de7ad2;
        uVar5 = (uint)pbVar8[1] << 0x10 | (uint)*pbVar8 << 0x18 | (uint)pbVar8[3] |
                (uint)pbVar8[2] << 8;
        if (uVar5 == 0x1b3) {
          uVar7 = ((uint)pbVar8[5] << 0x10 | (uint)pbVar8[4] << 0x18) >> 0x14;
          uVar9 = ((uint)pbVar8[5] << 0x10 & 0xfff00 | (uint)pbVar8[6] << 8) >> 8;
          uVar5 = pbVar8[7] & 0xf;
          if (*(char *)(param_1 + 0x408) == '\x01') {
            uVar13 = 0x3167706d;
            bVar2 = true;
          }
          else {
            uVar13 = 1;
            if (*(char *)(param_1 + 0x408) == '\x02') {
              uVar13 = 0x3267706d;
            }
LAB_ram_02de7b6c:
            bVar2 = true;
          }
          goto LAB_ram_02de7aec;
        }
        if (uVar5 == 0x167) {
          uVar13 = 0x34363268;
          uVar5 = 0;
          uVar9 = 0x2d0;
          uVar7 = 0x500;
          goto LAB_ram_02de7b6c;
        }
        pbVar8 = pbVar8 + 1;
        iVar4 = iVar4 + -1;
      } while( true );
    }
    if (((uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2]) != 1) {
      iVar4 = iVar4 + -1;
      pbVar8 = pbVar8 + 1;
      goto LAB_ram_02de7a34;
    }
    bVar1 = pbVar8[3];
    if (bVar1 < 0xbd) {
LAB_ram_02de7b52:
      pbVar8 = pbVar8 + 4;
      iVar4 = iVar4 + -4;
      goto LAB_ram_02de7a34;
    }
    if (0xdf < bVar1) {
      if (bVar1 < 0xf0) {
        uVar5 = (uint)CONCAT11(pbVar8[4],pbVar8[5]);
        pbVar8 = pbVar8 + 6;
        iVar4 = iVar4 + -6;
        bVar2 = true;
        goto LAB_ram_02de7a16;
      }
      goto LAB_ram_02de7b52;
    }
    uVar7 = (uint)CONCAT11(pbVar8[4],pbVar8[5]);
    iVar4 = iVar4 + -6;
    if ((int)uVar7 < iVar4) {
      pbVar8 = pbVar8 + uVar7 + 6;
      iVar4 = iVar4 - uVar7;
      goto LAB_ram_02de7a34;
    }
    iVar10 = uVar7 - iVar4;
  } while( true );
code_r0x02de7ad2:
  bVar2 = false;
  if (iVar4 < 7) {
LAB_ram_02de7ada:
    if (0 < (int)uVar9) goto LAB_ram_02de79b6;
    goto LAB_ram_02de7b70;
  }
  goto LAB_ram_02de7a34;
}
