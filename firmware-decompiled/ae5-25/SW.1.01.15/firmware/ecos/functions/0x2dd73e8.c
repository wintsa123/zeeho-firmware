// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016、FUN_ram_02ddb76c、FUN_ram_02d96238、FUN_ram_02da17a4，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd7572，根据条件分支处理。
// 名称：FUN_ram_02dd73e8
// 地址：0x2dd73e8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd73e8(int param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int unaff_gp;

  iVar10 = *(int *)(param_1 + 0x10);
  iVar13 = *(int *)(*(int *)(iVar10 + 0x2d400) + 0xa5340);
  iVar12 = *(int *)(iVar13 + 0x1335c);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x2d344);
  if (*(int *)(iVar13 + 0x1335c) == 0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSetVui1");
    uVar6 = *(undefined2 *)(*(int *)(iVar10 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar10 + 0x3e) = *(undefined2 *)(*(int *)(iVar10 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar10 + 0x3c) = uVar6;
    return 1;
  }
  *(undefined1 *)(iVar12 + 0x5ae) = 2;
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x588) = uVar8;
  if (*(int *)(iVar12 + 0x588) != 0) {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
        uVar5 = FUN_ram_02d98016(8);
      }
      else {
        uVar5 = (undefined1)_DAT_ram_9c00f020;
      }
    }
    else {
      uVar5 = (undefined1)_DAT_ram_9c00d420;
    }
    *(undefined1 *)(iVar12 + 0x58c) = uVar5;
    iVar7 = *(int *)(iVar10 + 0x2d400);
    if ((*(char *)(iVar7 + 0x1ad) != *(char *)(iVar12 + 0x58c)) && (*(int *)(iVar7 + 0x48) == 0)) {
      *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x80;
      *(undefined1 *)(iVar7 + 0x1ad) = *(undefined1 *)(iVar12 + 0x58c);
    }
    bVar4 = *(byte *)(iVar12 + 0x58c);
    if (bVar4 == 9) {
      uVar6 = 0x50;
LAB_ram_02dd7572:
      *(undefined2 *)(iVar12 + 0x58e) = uVar6;
      uVar6 = 0x21;
LAB_ram_02dd75e6:
      *(undefined2 *)(iVar12 + 0x590) = uVar6;
    }
    else {
      if (bVar4 < 10) {
        if (bVar4 == 4) {
          uVar6 = 0x10;
        }
        else if (bVar4 < 5) {
          if (bVar4 == 2) {
            uVar6 = 0xc;
          }
          else {
            if (bVar4 < 3) {
              if (bVar4 == 1) {
                *(undefined2 *)(iVar12 + 0x58e) = 1;
                goto LAB_ram_02dd756a;
              }
LAB_ram_02dd75e2:
              uVar6 = 1;
              *(undefined2 *)(iVar12 + 0x58e) = 1;
              goto LAB_ram_02dd75e6;
            }
            uVar6 = 10;
          }
        }
        else if (bVar4 == 6) {
          uVar6 = 0x18;
        }
        else {
          if (bVar4 < 6) {
            uVar6 = 0x28;
            goto LAB_ram_02dd7572;
          }
          if (bVar4 == 7) {
            uVar6 = 0x14;
          }
          else {
            if (bVar4 != 8) goto LAB_ram_02dd75e2;
            uVar6 = 0x20;
          }
        }
LAB_ram_02dd7560:
        *(undefined2 *)(iVar12 + 0x58e) = uVar6;
        uVar6 = 0xb;
        goto LAB_ram_02dd75e6;
      }
      if (bVar4 == 0xd) {
        *(undefined2 *)(iVar12 + 0x58e) = 0xa0;
        uVar6 = 99;
        goto LAB_ram_02dd75e6;
      }
      if (0xd < bVar4) {
        if (bVar4 == 0xf) {
          *(undefined2 *)(iVar12 + 0x58e) = 3;
          uVar6 = 2;
        }
        else if (bVar4 < 0xf) {
          *(undefined2 *)(iVar12 + 0x58e) = 4;
          uVar6 = 3;
        }
        else if (bVar4 == 0x10) {
          *(undefined2 *)(iVar12 + 0x58e) = 2;
          uVar6 = 1;
        }
        else {
          if (bVar4 != 0xff) goto LAB_ram_02dd75e2;
          if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
            if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
              uVar6 = FUN_ram_02d98016(0x10);
              *(undefined2 *)(iVar12 + 0x58e) = uVar6;
              uVar6 = FUN_ram_02d98016(0x10);
            }
            else {
              uVar6 = (undefined2)_DAT_ram_9c00f040;
              *(undefined2 *)(iVar12 + 0x58e) = uVar6;
            }
          }
          else {
            uVar6 = (undefined2)_DAT_ram_9c00d440;
            *(undefined2 *)(iVar12 + 0x58e) = uVar6;
          }
        }
        goto LAB_ram_02dd75e6;
      }
      if (bVar4 != 0xb) {
        if (0xb < bVar4) {
          uVar6 = 0x40;
          goto LAB_ram_02dd7572;
        }
        uVar6 = 0x12;
        goto LAB_ram_02dd7560;
      }
      *(undefined2 *)(iVar12 + 0x58e) = 0xf;
LAB_ram_02dd756a:
      *(ushort *)(iVar12 + 0x590) = (ushort)bVar4;
    }
    uVar2 = *(ushort *)(iVar12 + 0x58e);
    uVar3 = *(ushort *)(iVar12 + 0x590);
    if ((*(int *)(iVar10 + 0x2d2a4) != CONCAT22(uVar2,uVar3)) &&
       (iVar7 = *(int *)(iVar10 + 0x2d400), *(int *)(iVar7 + 0x48) == 0)) {
      *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x80;
      if ((0xa0 < uVar2) && (99 < uVar3)) {
        *(ushort *)(iVar12 + 0x58e) = uVar2 >> 4;
        *(ushort *)(iVar12 + 0x590) = uVar3 >> 4;
      }
      uVar8 = CONCAT22(*(undefined2 *)(iVar12 + 0x58e),*(undefined2 *)(iVar12 + 0x590));
      iVar7 = *(int *)(unaff_gp + -0x1a30);
      *(undefined4 *)(iVar10 + 0x2d2a4) = uVar8;
      *(undefined4 *)(iVar7 + 0x2d2a4) = uVar8;
      *(undefined4 *)(iVar7 + 0x2d2a8) = 2;
    }
  }
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x594) = uVar8;
  if (*(int *)(iVar12 + 0x594) != 0) {
    if ((*(char *)(iVar10 + 0x2d2d0) == '\0') && ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0)) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00d404;
    }
    *(undefined4 *)(iVar12 + 0x598) = uVar8;
  }
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x59c) = uVar8;
  *(undefined4 *)(iVar12 + 0x5a4) = 0;
  if (*(int *)(iVar12 + 0x59c) != 0) {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) != 0) {
        *(char *)(iVar12 + 0x5a0) = (char)_DAT_ram_9c00f00c;
        *(undefined4 *)(iVar12 + 0x5a4) = _DAT_ram_9c00f004;
        uVar8 = _DAT_ram_9c00f004;
        goto LAB_ram_02dd7720;
      }
      uVar11 = FUN_ram_02d98016(5);
      *(byte *)(iVar12 + 0x5a0) = (byte)(uVar11 >> 2) & 7;
      *(uint *)(iVar12 + 0x5a4) = uVar11 >> 1 & 1;
      *(uint *)(iVar12 + 0x5a8) = uVar11 & 1;
    }
    else {
      *(char *)(iVar12 + 0x5a0) = (char)_DAT_ram_9c00d40c;
      *(undefined4 *)(iVar12 + 0x5a4) = _DAT_ram_9c00d404;
      uVar8 = _DAT_ram_9c00d404;
LAB_ram_02dd7720:
      *(undefined4 *)(iVar12 + 0x5a8) = uVar8;
    }
    if (*(int *)(iVar12 + 0x5a8) != 0) {
      cVar1 = *(char *)(*(int *)(iVar10 + 0x2d400) + 0x1a9);
      if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
          uVar8 = FUN_ram_02d98016(0x18);
          *(char *)(iVar12 + 0x5ac) = (char)((uint)uVar8 >> 0x10);
          *(char *)(iVar12 + 0x5ad) = (char)((uint)uVar8 >> 8);
        }
        else {
          *(char *)(iVar12 + 0x5ac) = (char)_DAT_ram_9c00f020;
          *(char *)(iVar12 + 0x5ad) = (char)_DAT_ram_9c00f020;
          uVar8 = _DAT_ram_9c00f020;
        }
      }
      else {
        *(char *)(iVar12 + 0x5ac) = (char)_DAT_ram_9c00d420;
        *(char *)(iVar12 + 0x5ad) = (char)_DAT_ram_9c00d420;
        uVar8 = _DAT_ram_9c00d420;
      }
      *(char *)(iVar12 + 0x5ae) = (char)uVar8;
      *(undefined1 *)(*(int *)(iVar10 + 0x2d400) + 0x1a9) = *(undefined1 *)(iVar12 + 0x5ac);
      if (*(int *)(iVar12 + 0x5a4) != 0) {
        *(undefined1 *)(*(int *)(iVar10 + 0x2d400) + 0x1a9) = 0x99;
      }
      iVar7 = *(int *)(iVar10 + 0x2d400);
      if (*(char *)(iVar7 + 0x1a9) != cVar1) {
        *(uint *)(iVar7 + 0x18) = *(uint *)(iVar7 + 0x18) | 0x80;
      }
    }
  }
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x5b0) = uVar8;
  if (*(int *)(iVar12 + 0x5b0) != 0) {
    uVar5 = FUN_ram_02ddb76c(iVar10);
    *(undefined1 *)(iVar12 + 0x5b4) = uVar5;
    uVar5 = FUN_ram_02ddb76c(iVar10);
    *(undefined1 *)(iVar12 + 0x5b5) = uVar5;
  }
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x5b8) = uVar8;
  if (*(int *)(iVar12 + 0x5b8) == 0) goto LAB_ram_02dd79b6;
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(0x20);
      *(undefined4 *)(iVar12 + 0x5bc) = uVar8;
      uVar8 = FUN_ram_02d98016(0x20);
      *(undefined4 *)(iVar12 + 0x5c0) = uVar8;
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      *(undefined4 *)(iVar12 + 0x5bc) = _DAT_ram_9c00f000;
      *(undefined4 *)(iVar12 + 0x5c0) = _DAT_ram_9c00f000;
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    *(undefined4 *)(iVar12 + 0x5bc) = _DAT_ram_9c00d400;
    *(undefined4 *)(iVar12 + 0x5c0) = _DAT_ram_9c00d400;
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x5c4) = uVar8;
  uVar11 = *(uint *)(iVar12 + 0x5c0) >> 1;
  if (*(int *)(*(int *)(iVar10 + 0x2d400) + 0x1c4) - 1U < 0x2b) {
LAB_ram_02dd7900:
    uVar11 = uVar11 << 1;
  }
  else {
    if (param_1 == 0) {
      bVar4 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar4 = *(byte *)(param_1 + 0x3d);
    }
    if ((bVar4 >> 4 & 1) != 0) goto LAB_ram_02dd7900;
  }
  if (*(uint *)(iVar12 + 0x5bc) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = uVar11 / *(uint *)(iVar12 + 0x5bc);
  }
  if ((*(int *)(iVar12 + 0x5c4) != 0) && (uVar9 - 5 < 0x74)) {
    FUN_ram_02d96238(iVar10,uVar11);
    uVar8 = *(undefined4 *)(iVar12 + 0x5bc);
    *(uint *)(iVar10 + 0x2d2b0) = uVar11;
    *(undefined4 *)(iVar10 + 0x2d2b4) = uVar8;
    *(uint *)(iVar10 + 0x2d2ac) =
         (uint)*(byte *)(*(int *)(iVar10 + 0x2d400) + 0x1a7) |
         (uint)*(byte *)(*(int *)(iVar10 + 0x2d400) + 0x1a8) << 0x1f;
  }
  if ((*(char *)(iVar10 + 0x2d3f4) == '\x01') && (*(int *)(iVar10 + 0x2d3fc) == 2)) {
    FUN_ram_02d96238(iVar10,uVar11,*(undefined4 *)(iVar12 + 0x5bc));
    uVar8 = *(undefined4 *)(iVar12 + 0x5bc);
    *(uint *)(iVar10 + 0x2d2b0) = uVar11;
    *(undefined4 *)(iVar10 + 0x2d2b4) = uVar8;
    *(uint *)(iVar10 + 0x2d2ac) =
         (uint)*(byte *)(*(int *)(iVar10 + 0x2d400) + 0x1a7) |
         (uint)*(byte *)(*(int *)(iVar10 + 0x2d400) + 0x1a8) << 0x1f;
    FUN_ram_02da17a4(uVar11,uVar8,*(undefined4 *)(param_1 + 0x1c));
  }
LAB_ram_02dd79b6:
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
      uVar8 = FUN_ram_02d98016(1);
    }
    else {
      uVar8 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar8 = _DAT_ram_9c00d404;
  }
  *(undefined4 *)(iVar12 + 0x5c8) = uVar8;
  if (*(int *)(iVar12 + 0x5c8) == 0) {
    *(code **)(iVar10 + 8) = FUN_ram_02dd6a36;
  }
  else {
    *(int *)(iVar13 + 0x13358) = iVar12 + 0x5e8;
    *(code **)(*(int *)(iVar10 + 0x2d400) + 0xa8eb8) = FUN_ram_02dd6a36;
    *(code **)(iVar10 + 8) = FUN_ram_02dd7018;
  }
  return 1;
}
