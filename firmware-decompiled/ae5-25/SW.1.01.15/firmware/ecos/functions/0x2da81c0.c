// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b756、FUN_ram_02d9b772、FUN_ram_02d9b73c、FUN_ram_02d848c4、FUN_ram_02d7e44e，使用字符串 "[VC1] ERROR, SCS fall into impossible case, %…"，并访问全局量 LAB_ram_02da835c，根据条件分支处理。
// 名称：FUN_ram_02da81c0
// 地址：0x2da81c0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da81c0(uint *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;

  uVar18 = param_1[4];
  uVar1 = *(undefined1 *)(uVar18 + 0x2d2cf);
  iVar7 = *(int *)(uVar18 + 0x2dbe0);
  if (*(char *)(uVar18 + 0x2d2d1) == '\0') {
    FUN_ram_02d9b756(uVar1,iVar7 << 10 | 0x40000000,0x400000,*(undefined4 *)(uVar18 + 0x2fc40),
                     *(undefined4 *)(uVar18 + 0x2fc4c));
    FUN_ram_02d9b772(uVar1,1,0xffffff,0,0,0,0,0,0);
    if (*(int *)(uVar18 + 0x2d36c) == 0) {
      uVar8 = *param_1;
      FUN_ram_02d9b73c(uVar1,uVar8,param_1[2],param_1[1]);
      *(uint *)(uVar18 + 0x2d2e8) = uVar8 & 0x3ff;
    }
  }
  else {
    _DAT_ram_9c00d684 = 0x1000;
    _DAT_ram_9c00d640 = *(uint *)(uVar18 + 0x2fc40);
    _DAT_ram_9c00d710 = 1;
    _DAT_ram_9c00d714 = 0xffffff;
    _DAT_ram_9c00d718 = 0;
    _DAT_ram_9c00d71c = 0;
    _DAT_ram_9c00d720 = 0;
    _DAT_ram_9c00d724 = 0;
    _DAT_ram_9c00d728 = 0;
    _DAT_ram_9c00d72c = 0;
    _DAT_ram_9c00d680 = iVar7;
    if (*(int *)(uVar18 + 0x2d36c) == 0) {
      _DAT_ram_9c00d6cc = *param_1 >> 10;
      iVar7 = *param_1 + _DAT_ram_9c00d6cc * -0x400;
      _DAT_ram_9c00d6c4 = param_1[2] + iVar7;
      _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
      _DAT_ram_9c00d6c8 = param_1[1] + iVar7;
      if (*(int *)(uVar18 + 0x2d370) == 1) {
        _DAT_ram_9c00d70c = 0;
      }
      else {
        _DAT_ram_9c00d708 = *(undefined4 *)(uVar18 + 0x2fbd4);
        _DAT_ram_9c00d70c = 7;
      }
      *(int *)(uVar18 + 0x2d2e8) = iVar7;
      *(undefined4 *)(uVar18 + 0x2d36c) = 1;
    }
    else {
      _DAT_ram_9c00d6cc = *(uint *)(uVar18 + 0x2fbd8);
      _DAT_ram_9c00d6d0 = *(int *)(uVar18 + 0x2fbdc);
      _DAT_ram_9c00d6c8 = *(int *)(uVar18 + 0x2fbe0);
      _DAT_ram_9c00d6c4 = *(int *)(uVar18 + 0x2fbe4);
      _DAT_ram_9c00d70c = 0;
    }
  }
  iVar7 = 0;
  piVar19 = (int *)(uVar18 + 0x2d364);
LAB_ram_02da835c:
  if (*piVar19 == 0) {
    *piVar19 = 1;
    *(undefined4 *)(uVar18 + 0x2fc3c) = *(undefined4 *)(uVar18 + 0x2fc40);
    if (*(int *)(uVar18 + 0x2fc34) != 0) {
      uVar8 = (uint)*(byte *)(*param_1 + param_1[1]);
      if (((uVar8 - 10 & 0xff) < 0x16) && ((1 << (uVar8 - 10 & 0x1f) & 0x3e003fU) != 0)) {
        if (uVar8 == 0xd) {
          FUN_ram_02d848c4(param_1);
        }
      }
      else {
        iVar21 = FUN_ram_02d7e44e(param_1,uVar8 | 0x100);
        if (iVar21 == 4) {
          *(undefined4 *)(uVar18 + 0x2d36c) = 0;
          *(undefined4 *)(uVar18 + 0x2fbd4) = 0;
          *(undefined4 *)(uVar18 + 0x2fc34) = 0;
          *(undefined4 *)(uVar18 + 0x2d364) = 0;
          *(undefined4 *)(uVar18 + 0x2d370) = 1;
          return 4;
        }
      }
    }
  }
  uVar8 = _DAT_ram_9c00d704;
  if (*(char *)(uVar18 + 0x2d2d1) == '\0') {
    FUN_ram_02d9b814(uVar1);
    if ((*(int *)(uVar18 + 0x2d370) == 0) && (*(int *)(uVar18 + 0x2d36c) == 0)) {
      *(undefined4 *)(uVar18 + 0x2d36c) = 1;
      FUN_ram_02d9b7fa(uVar1,*(uint *)(uVar18 + 0x2fbd4) & 0xffffff);
    }
    else if (*(int *)(uVar18 + 0x2d36c) == 0) {
      *(undefined4 *)(uVar18 + 0x2d36c) = 1;
    }
    FUN_ram_02d9b7a0(uVar1,5);
    uVar8 = FUN_ram_02d9b858(uVar1);
    uVar10 = FUN_ram_02d9b7ce(uVar1);
    param_1[1] = uVar10;
    uVar10 = FUN_ram_02d9b7b8(uVar1);
    *(uint *)(uVar18 + 0x2fc40) = uVar10;
    *(short *)(uVar18 + 0x3e) = (short)(uVar10 >> 10);
  }
  else {
    if ((*(byte *)(uVar18 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d688 = 0;
      _DAT_ram_9c00d68c = 0;
      _DAT_ram_9c00d690 = *(undefined4 *)(uVar18 + 0x2d314);
      _DAT_ram_9c00d694 = 2;
    }
    iVar21 = 0x186a2;
    _DAT_ram_9c00d700 = 0x25;
    do {
      _DAT_ram_9c000000 = 0;
      iVar21 = iVar21 + -1;
      uVar10 = _DAT_ram_9c00d704 & 1;
      if (iVar21 == 0) {
        FUN_ram_02d1bfe2(0x6d);
        FUN_ram_02d1c010(0x6d);
        FUN_ram_02da7c92(param_1);
        return 1;
      }
    } while (uVar10 != 0);
    _DAT_ram_9c00d700 = uVar10;
    param_1[1] = _DAT_ram_9c00d6c8 - *(int *)(uVar18 + 0x2d2e8);
    uVar20 = _DAT_ram_9c00d640;
    *(uint *)(uVar18 + 0x2fc40) = _DAT_ram_9c00d640;
    *(short *)(uVar18 + 0x3e) = (short)(uVar20 >> 10);
    _DAT_ram_9c000000 = uVar10;
    *(uint *)(uVar18 + 0x2fbd8) = _DAT_ram_9c00d6cc;
    *(int *)(uVar18 + 0x2fbdc) = _DAT_ram_9c00d6d0;
    *(int *)(uVar18 + 0x2fbe0) = _DAT_ram_9c00d6c8;
    *(int *)(uVar18 + 0x2fbe4) = _DAT_ram_9c00d6c4;
  }
  uVar20 = uVar8 >> 3 & 1;
  uVar10 = uVar8 >> 2 & 1;
  if ((uVar8 & 6) == 6) {
    *(undefined4 *)(uVar18 + 0x2d370) = 1;
  }
  else {
    *(undefined4 *)(uVar18 + 0x2d370) = 0;
  }
  if (uVar20 != 0) {
    FUN_ram_02d7f38e(param_1[7],2,0x6001);
  }
  if (uVar10 != 0) {
    if (*(char *)(uVar18 + 0x2d2d1) == '\0') {
      uVar2 = FUN_ram_02d9b840(uVar1);
    }
    else {
      uVar2 = _DAT_ram_9c00d708;
    }
    *(undefined4 *)(uVar18 + 0x2fbd4) = uVar2;
    *(undefined4 *)(uVar18 + 0x2d36c) = 0;
  }
  if ((uVar8 & 2) == 0) {
    if (uVar10 != 0) {
      return 0;
    }
    if (uVar20 == 0) {
      FUN_ram_02e6869e("[VC1] ERROR, SCS fall into impossible case, %s:%d\n",
                       "avd/codec/vc1_core/vc1_dumping.c",0x31c);
      FUN_ram_02da68ae(0);
      FUN_ram_02d7f38e(param_1[7],2,0x6001);
      return 1;
    }
    return 1;
  }
  if (*(int *)(uVar18 + 0x2fc34) == 0) {
    *piVar19 = 0;
    *(undefined4 *)(uVar18 + 0x2fc34) = 1;
    *(undefined4 *)(uVar18 + 0x2fc3c) = *(undefined4 *)(uVar18 + 0x2fc40);
    if (*(char *)(uVar18 + 0x2d2d1) != '\0') {
      _DAT_ram_9c00d70c = 0;
    }
  }
  else {
    uVar20 = *(uint *)(uVar18 + 0x2fc40);
    uVar8 = *(uint *)(uVar18 + 0x2fc3c);
    if (uVar20 < uVar8) {
      iVar21 = (uVar20 + 0x400000) - uVar8;
    }
    else {
      iVar21 = uVar20 - uVar8;
    }
    *(int *)(uVar18 + 0x2d2e4) = iVar21;
    if (*(int *)(uVar18 + 0x2fc38) == 0) {
      *(int *)(uVar18 + 0x2d2e4) = *(int *)(uVar18 + 0x2d2e4) + -3;
    }
    if (*(int *)(uVar18 + 0x2fc10) == 3) {
      uVar14 = *(int *)(uVar18 + 0x2dbe0) * 0x400;
      pcVar12 = (char *)(uVar14 | 0x40000000);
      pcVar3 = (char *)(uVar14 + 0x3fffff | 0x40000000);
      pcVar15 = (char *)(uVar14 + uVar20 | 0x40000000);
      if (*(int *)(uVar18 + 0x2fc38) == 0) {
        if (pcVar15 == pcVar12) {
          pcVar15 = pcVar3;
        }
        else {
          pcVar15 = pcVar15 + -1;
        }
        if (pcVar15 == pcVar12) {
          pcVar15 = pcVar3;
        }
        else {
          pcVar15 = pcVar15 + -1;
        }
        if (pcVar15 == pcVar12) {
          pcVar15 = pcVar3;
        }
        else {
          pcVar15 = pcVar15 + -1;
        }
      }
      if (pcVar15 == pcVar12) {
        pcVar15 = pcVar3;
      }
      else {
        pcVar15 = pcVar15 + -1;
      }
      iVar21 = iVar7 + *(int *)(uVar18 + 0x2d2e4);
      while ((iVar7 != iVar21 && (*pcVar15 == '\0'))) {
        iVar7 = iVar7 + 1;
        if (pcVar15 == pcVar12) {
          pcVar15 = pcVar3;
        }
        else {
          pcVar15 = pcVar15 + -1;
        }
      }
      *(int *)(uVar18 + 0x2d2e4) = *(int *)(uVar18 + 0x2d2e4) - iVar7;
    }
    iVar21 = *(int *)(uVar18 + 0x2d2e4);
    if (iVar21 != 0) {
      if (iVar21 < 0) {
        return 1;
      }
      *(uint *)(uVar18 + 0x2d360) = (uVar8 & 3) << 3;
      *(undefined4 *)(uVar18 + 0x2d364) = 0;
      if (*(char *)(uVar18 + 0x2d2d0) == '\0') {
        if ((*(byte *)(uVar18 + 0x2d340) & 0x10) == 0) {
          FUN_ram_02da8e56(*(int *)(uVar18 + 0x2dbe0) << 10 | 0x40000000,uVar8 & 0xfffffffc,0x400000
                           ,iVar21 + (uVar8 & 3) * 0x40);
        }
        else {
          if ((*(byte *)(uVar18 + 0x2d340) >> 1 & 1) != 0) {
            iVar7 = 0;
            _DAT_ram_9c00ef84 = 0;
            while ((_DAT_ram_9c00efa0 & 0xc) != 0) {
              iVar7 = iVar7 + 1;
              if (500 < iVar7) {
                FUN_ram_02da7bf0(param_1);
              }
            }
          }
          _DAT_ram_9c00efa4 = *(int *)(uVar18 + 0x2dbe4) + 0x40000;
          _DAT_ram_9c00ef88 = (*(uint *)(uVar18 + 0x2fc3c) >> 2) << 6 | 0x20;
          _DAT_ram_9c00ef8c = *(int *)(uVar18 + 0x2d2e4) + *(int *)(uVar18 + 0x2d360) * 8;
          _DAT_ram_9c00ef84 = 1;
          do {
          } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
        }
      }
      else {
        if ((*(byte *)(uVar18 + 0x2d340) >> 1 & 1) != 0) {
          iVar7 = 0;
          _DAT_ram_9c00d884 = 0;
          while ((_DAT_ram_9c00d8a0 & 0xc) != 0) {
            iVar7 = iVar7 + 1;
            if (500 < iVar7) {
              FUN_ram_02da7bf0(param_1);
            }
          }
        }
        _DAT_ram_9c00d8a4 = *(int *)(uVar18 + 0x2dbe4) + 0x100000;
        _DAT_ram_9c00d888 = (*(uint *)(uVar18 + 0x2fc3c) >> 2) << 6 | 0x20;
        _DAT_ram_9c00d88c = *(int *)(uVar18 + 0x2d2e4) + *(int *)(uVar18 + 0x2d360) * 8;
        _DAT_ram_9c00d884 = 1;
        do {
        } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
      }
      if (*(int *)(uVar18 + 0x2d360) != 0) {
        FUN_ram_02da8efe(*(undefined1 *)(uVar18 + 0x2d2cf));
      }
      uVar8 = FUN_ram_02da8efe(*(undefined1 *)(uVar18 + 0x2d2cf),8);
      uVar8 = uVar8 & 0x1f;
      *(uint *)(uVar18 + 0x2d368) = uVar8;
      if (uVar8 - 0xe < 2) {
        uVar10 = *(int *)(uVar18 + 0x2dbe0) * 0x400;
        puVar22 = (undefined1 *)(uVar10 | 0x40000000);
        puVar11 = (undefined1 *)(uVar10 + 0x400000 | 0x40000000);
        iVar7 = *(int *)(uVar18 + 0x2fc3c);
        iVar21 = *(int *)(uVar18 + 0x2fc40);
        if (uVar8 == 0xf) {
          iVar13 = 0x96;
          puVar9 = (undefined1 *)(*(int *)(uVar18 + 0x2dbec) << 10 | 0x40000000);
          *puVar9 = 0xf;
          puVar9[1] = 10;
          puVar9[2] = 0xb;
          puVar9[3] = 0;
        }
        else {
          iVar13 = 0x32;
          puVar9 = (undefined1 *)(*(int *)(uVar18 + 0x2dbf0) << 10 | 0x40000000);
          *puVar9 = 0xf;
          puVar9[1] = 10;
          puVar9[2] = 0x1b;
          puVar9[3] = 0;
        }
        iVar4 = *(int *)(uVar18 + 0x2d2e4) + -1;
        puVar9[5] = (char)((uint)iVar4 >> 8);
        puVar9[4] = (char)iVar4;
        puVar9[6] = (char)((uint)iVar4 >> 0x10);
        puVar9[7] = (char)((uint)iVar4 >> 0x18);
        puVar5 = puVar9 + 8;
        puVar17 = puVar22 + iVar7 + 1;
        if (puVar22 + iVar7 + 1 == puVar11) {
          puVar17 = puVar22;
        }
        do {
          if (puVar17 == puVar22 + iVar21) break;
          puVar16 = puVar17 + 1;
          *puVar5 = *puVar17;
          puVar5 = puVar5 + 1;
          puVar17 = puVar16;
          if (puVar16 == puVar11) {
            puVar17 = puVar22;
          }
        } while (puVar5 != puVar9 + iVar13 + 8);
      }
      if ((*(int *)(uVar18 + 0x2d368) == 0xe) &&
         (puVar6 = (undefined4 *)FUN_ram_02d7f68a(param_1[7]), puVar6 != (undefined4 *)0x0)) {
        FUN_ram_02dad76e(uVar18,puVar6 + 1);
        *puVar6 = 1;
      }
      *(undefined1 **)(uVar18 + 8) = &LAB_ram_02daa6b0;
      return 1;
    }
    *piVar19 = 0;
    *(undefined4 *)(uVar18 + 0x2fc34) = 1;
    *(uint *)(uVar18 + 0x2fc3c) = uVar20;
    if (*(char *)(uVar18 + 0x2d2d1) != '\0') {
      _DAT_ram_9c00d70c = 0;
    }
  }
  if (uVar10 == 1) {
    return 0;
  }
  goto LAB_ram_02da835c;
}
