// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da16bc、FUN_ram_02dc9ecc、FUN_ram_02d9c45a、FUN_ram_02d9c428、FUN_ram_02d9ebb2，使用字符串 "drop frame type %d "，并访问全局量 LAB_ram_02d9cf36，根据条件分支处理。
// 名称：FUN_ram_02d9cf0a
// 地址：0x2d9cf0a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9cf0a(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int unaff_gp;
  int local_70;
  ushort local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  char local_50;
  char local_4f;
  char local_4d;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  FUN_ram_02da16bc();
  local_50 = '\x01';
  iVar12 = unaff_gp + -0x1a24;
  uVar8 = _DAT_ram_9c00dc84 & 1;
  if ((*(int *)(unaff_gp + -0x1e11c) == 0) && (uVar8 != 0)) {
LAB_ram_02d9cf36:
    if (*(int *)(unaff_gp + -0x199c) == 0) {
      iVar11 = -0x19;
      goto LAB_ram_02d9cff6;
    }
  }
  else {
    iVar10 = unaff_gp + -0x1e124;
    iVar11 = unaff_gp + 0x18b00;
    if (*(uint *)(iVar11 + *(int *)(unaff_gp + -0x1e140) * 0x24 + 8) <
        *(uint *)(iVar10 + *(int *)(unaff_gp + -0x1e140) * 4)) {
      if (*(int *)(iVar11 + *(int *)(unaff_gp + -0x1e140) * 0x24) == 0) {
        *(undefined1 *)(unaff_gp + -0x1e324) = 0;
      }
      else {
        pcVar5 = *(code **)(iVar11 + *(int *)(unaff_gp + -0x1e140) * 0x24 + 0x14);
        (*pcVar5)(*(undefined4 *)(iVar11 + *(int *)(unaff_gp + -0x1e140) * 0x24 + 0xc),pcVar5);
        iVar11 = *(int *)(iVar12 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4);
        if (*(int *)(iVar11 + 4) == 0x20) {
          FUN_ram_02dc9ecc(iVar11,7);
          iVar11 = unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468;
          if (*(uint *)(iVar11 + 0x104) != 0xff) {
            *(uint *)(iVar11 + 0xc4) =
                 1 << (*(uint *)(iVar11 + 0x104) & 0x1f) | *(uint *)(iVar11 + 0xc4);
          }
        }
      }
      *(undefined4 *)(unaff_gp + -0x1e11c) = 0;
      *(undefined4 *)(iVar10 + *(int *)(unaff_gp + -0x1e140) * 4) = 0;
    }
    else if (param_2 != 0) {
      *(int *)(iVar10 + *(int *)(unaff_gp + -0x1e140) * 4) =
           *(int *)(iVar10 + *(int *)(unaff_gp + -0x1e140) * 4) + 1;
    }
    if (uVar8 != 0) goto LAB_ram_02d9cf36;
  }
  iVar11 = -0xe;
LAB_ram_02d9cff6:
  iVar13 = unaff_gp + 0x1b0b8;
  iVar10 = 0;
  uVar9 = 0xffffffe7;
  do {
    iVar6 = *(int *)(iVar12 + iVar10 * 4);
    *(char *)(unaff_gp + -0x1e337) = (char)iVar10;
    if (iVar6 == 0) {
      uVar9 = 0xffffffe4;
    }
    else {
      *(int *)(unaff_gp + -0x1a28) = iVar6;
      uVar3 = *(undefined4 *)(iVar6 + 0x1d4);
      *(undefined4 *)(unaff_gp + -0x1a30) = uVar3;
      *(undefined4 *)(unaff_gp + -0x1a34) = uVar3;
      if ((_DAT_ram_9c00eca0 == 0) && (*(int *)(unaff_gp + -0x1e134) == 0)) {
        if (*(char *)(unaff_gp + -0x1e324) == '\0') {
          if ((*(uint *)(iVar6 + 0x38) >> 9 & 1) != 0) {
            FUN_ram_02d9c45a();
            FUN_ram_02d9c428(*(undefined1 *)(unaff_gp + -0x1e337));
            if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 0xa4) == 5) {
              bVar4 = *(byte *)(unaff_gp + -0x1e337);
              *(undefined4 *)(unaff_gp + 0x1c418 + (uint)bVar4 * 4) = 0;
              *(undefined4 *)(unaff_gp + 0x1c3e8 + (uint)bVar4 * 4) = 0;
              FUN_ram_02d9ebb2();
            }
            *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) =
                 *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) & 0xfffffdff;
          }
          if ((*(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) >> 0xe & 1) == 0) {
            *(undefined4 *)(unaff_gp + -0x1e134) = 0;
            *(undefined4 *)(iVar13 + (uint)*(byte *)(unaff_gp + -0x1e337) * 0x468 + 0x100) = 0;
            local_4d = *(char *)(*(int *)(unaff_gp + -0x1a30) +
                                 *(int *)(*(int *)(unaff_gp + -0x1a30) + 0x50) * 0x550 + 0x2a62);
            while( true ) {
              iVar6 = *(int *)(unaff_gp + -0x1a30);
              local_70 = *(int *)(iVar6 + 0x50);
              local_40 = (char *)(local_70 * 0x550 + 0x2a60 + iVar6);
              local_64 = *(uint *)(local_40 + 0x14);
              local_68 = (uint)(byte)local_40[1];
              *(uint *)(unaff_gp + -0x1e00c) = local_64;
              local_44 = *(undefined4 *)(local_40 + 0x1c);
              uVar8 = (uint)*(byte *)(unaff_gp + -0x1e337);
              local_48 = *(undefined4 *)(local_40 + 0x18);
              iVar14 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 4);
              local_3c = local_40;
              local_38 = local_40;
              if ((iVar14 != 0x20) &&
                 ((uVar15 = *(uint *)(unaff_gp + 0x19160 + uVar8 * 4), 0x12 < uVar15 ||
                  ((*local_40 == '\x05' &&
                   (0x14 < *(byte *)(local_70 * 0x550 + iVar6 + 0x2b28) + uVar15)))))) {
                uVar9 = 0xffffffe2;
                goto LAB_ram_02d9d500;
              }
              if (*local_40 == '\x03') {
                local_50 = local_40[0xc4];
                local_4f = local_40[0xc5];
              }
              if ((local_70 == *(int *)(iVar6 + 0x48)) || (local_70 == *(int *)(iVar6 + 0x4c))) {
                if ((*(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) >> 0xc & 1) != 0) {
                  if (*(char *)(unaff_gp + -0x1e04c + uVar8) == '\x05') {
                    FUN_ram_02d9ed2a(uVar8);
                  }
                  else {
                    if (*(int *)(iVar13 + ((*(byte *)(iVar13 + uVar8 * 0x468 + 0xfd) ^ 1) +
                                          uVar8 * 0x11a) * 4 + 0x24) != 0xff) {
                      if (*(int *)(*(int *)(iVar12 + uVar8 * 4) + 4) == 0x20) {
                        FUN_ram_02dc9ddc();
                      }
                      else {
                        FUN_ram_02da2fda(uVar8);
                      }
                    }
                    iVar6 = iVar13 + (uint)*(byte *)(unaff_gp + -0x1e337) * 0x468;
                    *(undefined4 *)(iVar6 + 0x28) = 0xff;
                    *(undefined4 *)(iVar6 + 0x24) = 0xff;
                    *(undefined4 *)(iVar6 + 200) = 0;
                  }
                  *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) =
                       *(uint *)(*(int *)(unaff_gp + -0x1a28) + 0x38) & 0xffffefff;
                }
                uVar9 = 0xfffffff9;
                goto LAB_ram_02d9d500;
              }
              local_5c = (uint)(byte)local_40[3];
              local_6c = *(ushort *)(local_40 + 0x12);
              local_58 = (uint)(local_5c == 3);
              local_60 = local_58 | (local_6c ^ 0x8000) << 0xf;
              if ((local_68 != 10) && (iVar14 != 0x20)) {
                FUN_ram_02d9c9c8(&local_70);
              }
              iVar6 = *(int *)(unaff_gp + -0x1a28);
              if ((local_68 == 1) && (*(int *)(iVar6 + 4) != 0x20)) {
                bVar4 = *(byte *)(unaff_gp + -0x1e311);
                if ((bVar4 & 2) != 0) {
                  *(bool *)(unaff_gp + -0x1e040 + (uint)*(byte *)(unaff_gp + -0x1e337)) =
                       *(char *)(unaff_gp + -0x1e31e) == '\0';
                }
                *(byte *)(unaff_gp + -0x1e311) = bVar4 >> 1;
              }
              if ((((*(int *)(iVar6 + 4) == 0x20) && (local_68 == 3)) && (local_4d == '\0')) &&
                 (local_40[0x9d] == '\x01')) {
                if ((local_58 != 0) || (local_60 != 0)) {
                  local_68 = 7;
                  *(bool *)(unaff_gp + -0x1e35c) = local_58 == 0;
                }
                if (*local_40 == '\x05') {
                  FUN_ram_02d9ed76(*(undefined1 *)(unaff_gp + -0x1e337),local_70);
                }
              }
              if (local_68 == 1) {
                FUN_ram_02dca53a(0);
              }
              else {
                iVar6 = FUN_ram_02dca546();
                if (iVar6 != 0) {
                  FUN_ram_02e6869e("drop frame type %d\n",local_68);
                  local_68 = 7;
                }
              }
              if ((((local_68 & 0xfffffffd) != 5) && (1 < local_68 - 9)) &&
                 ((local_68 != 0 || (*local_40 == '\x06')))) {
                iVar11 = *(int *)(unaff_gp + -0x1a30) + (local_64 >> 8 & 0x1ff) * 0x54;
                uVar15 = (uint)*(ushort *)(iVar11 + 0x5e);
                uVar7 = (uint)*(ushort *)(iVar11 + 0x5c);
                if ((((*(uint *)(unaff_gp + 0x1c418 + uVar8 * 4) != uVar15) ||
                     (*(uint *)(unaff_gp + 0x1c3e8 + uVar8 * 4) != uVar7)) && (*local_40 == '\x05'))
                   && ((iVar11 = *(int *)(iVar12 + uVar8 * 4), *(int *)(iVar11 + 4) == 0x20 &&
                       (*(int *)(iVar11 + 0x460) != 0)))) {
                  uVar3 = 2;
                  if (uVar15 <= uVar7) {
                    uVar3 = 1;
                  }
                  *(undefined4 *)(iVar11 + 0x460) = uVar3;
                }
                cVar2 = *local_40;
                if (*(char *)(unaff_gp + -0x1e04c + (uint)*(byte *)(unaff_gp + -0x1e337)) != cVar2)
                {
                  *(char *)(unaff_gp + -0x1e04c + (uint)*(byte *)(unaff_gp + -0x1e337)) = cVar2;
                }
                if ((cVar2 == '\x05') && ((local_6c >> 0xe & 1) != 0)) {
                  FUN_ram_02da04e2(uVar8);
                }
                local_54 = local_6c & 0x4000;
                _DAT_ram_9c00de6c = 0x18;
                iVar11 = FUN_ram_02d9cdd0(&local_70,param_1,unaff_gp + 0x1c94c + uVar8 * 4,
                                          uVar8 * 4 + unaff_gp + 0x1c450);
                if (iVar11 + 0x1bU < 2) goto LAB_ram_02d9d3da;
                uVar9 = 0xffffffe7;
                goto LAB_ram_02d9d500;
              }
              iVar6 = FUN_ram_02d9cb58(&local_70);
              if (iVar6 != -2) break;
              iVar6 = *(int *)(unaff_gp + -0x1a28);
              if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0x20)) {
                FUN_ram_02d84b3c(iVar6,0);
              }
            }
            if (iVar6 == 0) {
              uVar9 = 0xfffffff3;
            }
            else {
LAB_ram_02d9d3da:
              if (local_68 == 1) {
                iVar14 = *(int *)(*(int *)(unaff_gp + -0x1a34) + 0x38);
                iVar6 = FUN_ram_02d84f8c((int)*(short *)(*(int *)(unaff_gp + -0x1a34) + 0x3e));
                iVar6 = *(int *)(local_40 + 0x28) - (iVar14 - iVar6);
                if (iVar6 < 0) {
                  iVar6 = 0;
                }
                *(int *)(unaff_gp + -0x1e1a0) = iVar6;
              }
              local_6c = (ushort)_DAT_ram_9c00ec98;
              iVar14 = *(int *)(unaff_gp + -0x1a30);
              iVar6 = *(int *)(unaff_gp + -0x1a34);
              if (iVar11 == 0) {
                *(undefined2 *)(iVar6 + 0x40) = *(undefined2 *)(local_40 + 0xe);
              }
              else {
                if ((*(byte *)(unaff_gp + -0x1e333) >> 2 & 1) != 0) {
                  *(undefined1 *)(unaff_gp + -0x1e323) = 0;
                }
                *(undefined1 *)(unaff_gp + -0x1e356) = 0;
                *(int *)(iVar14 + 0x2d2e0) = *(int *)(iVar14 + 0x2d2e0) + 1;
                uVar1 = *(undefined2 *)(local_40 + 0xe);
                *(undefined2 *)(iVar6 + 0x40) = *(undefined2 *)(local_40 + 10);
                *(undefined2 *)(iVar6 + 0x44) = uVar1;
              }
              if (local_60 == 0 || local_58 != 0) {
                *(int *)(iVar14 + 0x2d2dc) = *(int *)(iVar14 + 0x2d2dc) + 1;
              }
              *(char *)(unaff_gp + -0x1e33a) = (char)local_5c;
              if (local_68 != 3) {
                *(undefined4 *)(unaff_gp + -0x1e00c) = *(undefined4 *)(local_40 + 0x14);
              }
              iVar6 = *(int *)(unaff_gp + -0x1a28);
              if ((local_60 == 0 || local_58 != 0) &&
                 ((iVar6 == 0 || (*(int *)(iVar6 + 4) != 0x20)))) {
                bVar4 = *(byte *)(unaff_gp + -0x1e38b);
                if ((bVar4 & 4) != 0) {
                  bVar4 = bVar4 | 8;
                }
                *(byte *)(unaff_gp + -0x1e38b) = bVar4 | 4;
              }
              *(uint *)(iVar14 + 0x50) = local_70 + 1U & 0x7f;
              if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0x20)) {
                FUN_ram_02d84b3c(iVar6,0);
              }
            }
          }
          else {
            uVar9 = 0xffffffe8;
          }
        }
        else {
          uVar9 = 0xffffffe3;
        }
      }
      else {
        uVar9 = 0xfffffffb;
      }
    }
LAB_ram_02d9d500:
    if (iVar10 == 3) {
      return;
    }
    FUN_ram_02da0684(uVar9,2);
    iVar10 = iVar10 + 1;
  } while( true );
}
