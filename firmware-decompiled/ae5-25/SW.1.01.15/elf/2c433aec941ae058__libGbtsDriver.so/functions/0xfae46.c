// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fae46
// 地址：0xfae46
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fae46(dword param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined3 uVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  byte bVar13;
  bool bVar14;
  ushort local_68 [2];
  undefined2 local_64;
  ushort local_62;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined1 *local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 *local_40;
  dword dStack_1c;
  uint local_18;

  local_5c = 1;
  dStack_1c = param_1;
  local_18 = param_2;
  if ((param_2 - 0x2006 < 8) && (iVar7 = (*(code *)&SUB_0d696914)(0), iVar7 != 0)) {
    iVar8 = (param_2 - 0x2006 & 0xff) * 2;
    cVar2 = (&DAT_00056f4f)[iVar8];
    cVar5 = (&DAT_00056f50)[iVar8];
LAB_000faf3e:
    if (cVar2 == '\0') {
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar7,local_18);
    }
    else {
      iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(cVar5 + '\x01',local_18,iVar7);
      if (iVar7 != 0) {
        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
      }
    }
    (*(code *)0x3b)(param_1);
    return;
  }
  if (((0x2035 < local_18) && (local_18 < 0x204b)) &&
     (iVar7 = (*(code *)&SUB_0d696914)(1), iVar7 != 0)) {
    iVar8 = (local_18 - 0x2036 & 0xff) * 2;
    cVar2 = (&DAT_00056f5f)[iVar8];
    cVar5 = (&DAT_00056f60)[iVar8];
    goto LAB_000faf3e;
  }
  iVar8 = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x00010784) is written */
                    /* WARNING: Read-only address (ram,0x00010784) is written */
  local_54 = &DAT_00058e38;
  iVar7 = local_18 - 0x202d;
  DWORD_ARRAY_0001053c[0x92] = param_1;
  if (local_18 == 0x202d) {
    iVar7 = (*(code *)0x69666f72)(0x69666f72,0x202d,0xe4c);
    if (((((~DAT_000007d8 & 0x81) != 0) || (DAT_000008c6 == '\x01')) &&
        (((~DAT_000007d8 & 0x82) != 0 && ((DAT_00058d52 & 1) == 0)))) &&
       ((iVar8 = (*(code *)0x687467)(), iVar8 == 0 || (DAT_0000021f != '\0')))) {
      if ((_DAT_00000e58 == -1) || (_DAT_00000e54 <= (iVar7 - _DAT_00000e58 & 0xfffffffU))) {
        (*(code *)0x120a18)(0xa5,0);
      }
      DAT_00000e52 = *(char *)(param_1 + 3);
      (*(code *)0x121374)(0,local_18);
      goto LAB_000fbf16;
    }
    uVar11 = 0xc;
    pcVar12 = (char *)0x121374;
LAB_000fb59c:
    (*(code *)pcVar12)(uVar11,local_18);
    goto LAB_000fbf16;
  }
  if (0x202d < (int)local_18) {
    if (iVar7 == 0x12) {
      uVar9 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 3));
      if (uVar9 == 0x7f) {
LAB_000fbdb6:
        uVar11 = 0x42;
      }
      else {
        uVar10 = (uint)*(byte *)(uVar9 * 0xe8 + _DAT_00000188 + 0x52);
        if ((int)(uVar10 << 0x19) < 0) {
          if ((*(byte *)(param_1 + 5) < 0xf4) && (bVar6 = *(byte *)(param_1 + 4), bVar6 < 4)) {
            if (((int)(uVar10 << 0x1a) < 0) && (bVar6 != 3)) goto LAB_000fbdcc;
            if ((*(byte *)(param_1 + 5) != 0) || (bVar6 == 3)) {
              uVar11 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)
                                 (uVar9 & 0xff,bVar6,param_1 + 6);
              goto LAB_000fb878;
            }
          }
          uVar11 = 0x12;
        }
        else {
LAB_000fbdcc:
          uVar11 = 0xc;
        }
      }
LAB_000fb878:
      (*(code *)0x121374)(uVar11,local_18);
      goto LAB_000fbf16;
    }
    if (iVar7 < 0x13) {
      if (iVar7 != 10) {
        if (iVar7 < 0xb) {
          if (iVar7 == 4) {
            bVar6 = 1;
            iVar7 = (*(code *)0x43707363)();
            if ((*(byte *)(iVar7 + 1) & 1) != 0) {
              bVar6 = 3;
            }
            iVar7 = (*(code *)0x43707363)();
            if ((int)((uint)*(byte *)(iVar7 + 1) << 0x1c) < 0) {
              bVar6 = bVar6 | 4;
            }
            bVar1 = *(byte *)(param_1 + 3);
            if ((((bVar1 & 1) == 0) && ((*(byte *)(param_1 + 4) & 7) == 0)) ||
               ((-1 < (int)((uint)bVar1 << 0x1e) && ((*(byte *)(param_1 + 5) & 7) == 0)))) {
              iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(1,local_18,0x12);
            }
            else {
              bVar13 = bVar6;
              if ((bVar1 & 1) == 0) {
                bVar13 = bVar6 & *(byte *)(param_1 + 4);
              }
              if (-1 < (int)((uint)bVar1 << 0x1e)) {
                bVar6 = bVar6 & *(byte *)(param_1 + 5);
              }
              if ((bVar13 == 0) || (bVar6 == 0)) {
                iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(1,local_18,0x11);
              }
              else {
                DAT_0000017e = bVar13;
                DAT_0000017f = bVar6;
                iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(1,local_18,0);
              }
            }
            if (iVar7 != 0) {
              (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
            }
            goto LAB_000fbf16;
          }
          if (iVar7 == 5) {
            uVar9 = 1;
            iVar7 = (*(code *)0x43707363)();
            if ((*(byte *)(iVar7 + 1) & 1) != 0) {
              uVar9 = 3;
            }
            iVar7 = (*(code *)0x43707363)();
            if ((int)((uint)*(byte *)(iVar7 + 1) << 0x1c) < 0) {
              uVar9 = uVar9 | 4;
            }
            bVar6 = *(byte *)(param_1 + 5);
            uVar10 = (uint)bVar6;
            local_5c = uVar9;
            if ((((bVar6 & 1) != 0) || (*(char *)(param_1 + 6) != '\0')) &&
               (((int)(uVar10 << 0x1e) < 0 || (*(char *)(param_1 + 7) != '\0')))) {
              if ((((bVar6 & 1) != 0) || (((uint)*(byte *)(param_1 + 6) & ~uVar9) == 0)) &&
                 (((int)(uVar10 << 0x1e) < 0 || (((uint)*(byte *)(param_1 + 7) & ~uVar9) == 0)))) {
                if ((bVar6 & 1) == 0) {
                  local_5c = *(byte *)(param_1 + 6) & uVar9;
                }
                if (-1 < (int)(uVar10 << 0x1e)) {
                  uVar9 = uVar9 & *(byte *)(param_1 + 7);
                }
                if ((local_5c != 0) && (uVar9 != 0)) {
                  uVar10 = *(ushort *)(param_1 + 3) & 0xfff;
                  local_68[0] = (ushort)uVar10;
                  if (uVar10 < 0x17) {
                    iVar7 = *(int *)(uVar10 * 8 + 0xc48);
                    if (((iVar7 != 0) && (*(char *)(uVar10 * 8 + 0xc4c) == '\x03')) &&
                       (*(char *)(iVar7 + 0x1e6) == '\x0e')) {
                      if ((int)((uint)*(ushort *)(iVar7 + 0x3c) << 0x19) < 0) {
                        iVar8 = 0x3a;
                      }
                      else {
                        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x86,iVar7,param_1);
                        *(char *)(iVar7 + 0x2c0) = (char)local_5c;
                        *(char *)(iVar7 + 0x2c1) = (char)uVar9;
                        local_5c = CONCAT22(local_5c._2_2_,*(ushort *)(param_1 + 8));
                        if ((*(ushort *)(param_1 + 8) & 3) == 2) {
                          *(undefined1 *)(iVar7 + 0x27f) = 2;
                        }
                        else {
                          *(undefined1 *)(iVar7 + 0x27f) = 1;
                        }
                        *(ushort *)(iVar7 + 0x3c) = *(ushort *)(iVar7 + 0x3c) | 0x40;
                      }
                      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar8,local_18);
                      goto LAB_000fbf16;
                    }
                  }
                  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(2,local_18);
                  goto LAB_000fbf16;
                }
              }
              (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x11,local_18);
              goto LAB_000fbf16;
            }
            uVar11 = 0x12;
            pcVar12 = Elf32_Ehdr_00010000.e_ident_magic_str;
            goto LAB_000fb59c;
          }
          if (iVar7 == 8) {
            iVar7 = (*(code *)&SUB_0d696914)(1);
            if (iVar7 == 0) {
              uVar9 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 3))
              ;
              if (uVar9 == 0x7f) {
                iVar7 = 0x42;
              }
              else {
                iVar7 = uVar9 * 0xe8 + _DAT_00000188;
                if (((int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0) &&
                   (((cVar5 = *(char *)(iVar7 + 0x45), cVar5 == '\0' || (cVar5 == '\x01')) ||
                    ((cVar5 == '\x04' || ((cVar5 == '\x05' || (cVar5 == '\x06')))))))) {
                  iVar7 = 0xc;
                }
                else {
                  iVar7 = (*(code *)&SUB_0000208e)(uVar9 & 0xff,param_1 + 4);
                }
              }
            }
            (*(code *)0x121374)(iVar7,0x2035);
            goto LAB_000fbf16;
          }
        }
        else {
          if (iVar7 == 0xf) {
            iVar7 = (*(code *)&SUB_0d696914)(1);
            if (iVar7 == 0) {
              iVar8 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 3))
              ;
              if (iVar8 == 0x7f) {
                iVar7 = 0x42;
              }
              else {
                iVar8 = iVar8 * 0xe8 + _DAT_00000188;
                if (((int)((uint)*(byte *)(iVar8 + 0x44) << 0x18) < 0) ||
                   ((int)((uint)*(byte *)(iVar8 + 0x52) << 0x1a) < 0)) {
                  iVar7 = 0xc;
                }
                else {
                  FUN_000fa86e();
                }
              }
            }
            (*(code *)0x121374)(iVar7,0x203c);
            goto LAB_000fbf16;
          }
          if (iVar7 == 0x10) {
            iVar7 = (*(code *)&SUB_0d696914)(1);
            if (iVar7 == 0) {
              iVar8 = (*(code *)0x687467)();
              if (iVar8 == 0) {
                uVar9 = 0;
                do {
                  if ((int)((uint)*(byte *)(uVar9 * 0xe8 + _DAT_00000188 + 0x52) << 0x1a) < 0)
                  goto LAB_000fbab8;
                  uVar9 = uVar9 + 1 & 0xff;
                } while (uVar9 < 0x16);
                (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
              }
              else {
LAB_000fbab8:
                iVar7 = 0xc;
              }
            }
            (*(code *)0x121374)(iVar7,0x203d);
            goto LAB_000fbf16;
          }
        }
        goto LAB_000fbf0e;
      }
      iVar7 = (*(code *)&SUB_0d696914)(1);
      if (iVar7 == 0) {
        uVar9 = (uint)*(byte *)(param_1 + 6);
        cVar5 = *(char *)(param_1 + 4);
        (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 3));
        local_50 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 3));
        if (local_50 == 0x7f) {
          iVar7 = 0x42;
        }
        else if (uVar9 < 0xa633) {
          iVar7 = local_50 * 0xe8 + _DAT_00000188;
          if ((*(byte *)(iVar7 + 0x4e) < 2) || (uVar9 < 0xe93)) {
            if (((int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0) &&
               ((cVar5 != '\x03' && (cVar5 != '\x04')))) {
              iVar7 = 0xc;
              goto LAB_000fb9d6;
            }
            cVar2 = *(char *)(iVar7 + 0x45);
            if ((((((cVar2 == '\0') || (cVar2 == '\x02')) || (cVar2 == '\x03')) ||
                 ((cVar2 == '\x05' || (cVar2 == '\x06')))) || (cVar2 == '\a')) ||
               ((cVar2 == '\b' || (uVar9 == 0)))) {
              if ((int)((uint)*(ushort *)(iVar7 + 0x50) << 0x1b) < 0) {
                if ((cVar5 == '\x03') && (uVar9 < 0x20)) {
LAB_000fb97e:
                  if ((uVar9 != 0) || ((cVar5 == '\x03' || (cVar5 == '\x04')))) goto LAB_000fb99e;
                }
              }
              else {
                if (cVar5 != '\x04') goto LAB_000fb97e;
                if (((-1 < (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18)) ||
                    (*(short *)(iVar7 + 0x30) == 0)) || (uVar9 != 0)) goto LAB_000fb9ba;
LAB_000fb99e:
                if ((-1 < (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18)) ||
                   (((cVar2 != '\x05' && (cVar2 != '\x06')) ||
                    (iVar7 = FUN_00116896(*(undefined1 *)(iVar7 + 0x59)), uVar9 <= 0xffU - iVar7))))
                {
                  iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)
                                    (local_50 & 0xff,cVar5,param_1 + 7,uVar9);
                  (*(code *)0x73636241)();
                  goto LAB_000fb9d6;
                }
              }
            }
          }
LAB_000fb9ba:
          iVar7 = 0x12;
        }
        else {
          iVar7 = 7;
        }
      }
LAB_000fb9d6:
      (*(code *)0x121374)(iVar7,0x2037);
      goto LAB_000fbf16;
    }
    if (iVar7 == 0x16) {
      iVar7 = (*(code *)&SUB_0d696914)(1);
      if (iVar7 == 0) {
        if (((*(byte *)(param_1 + 0xc) & 5) == 0) || (*(byte *)(param_1 + 0xc) >> 3 != 0)) {
          iVar7 = 0x11;
        }
        else if (((~DAT_000007d8 & 0x82) == 0) ||
                (iVar7 = (*(code *)0x6e6f6354)(), -1 < (int)((uint)*(byte *)(iVar7 + 4) << 0x19))) {
          iVar7 = 0xc;
        }
        else {
          iVar7 = FUN_000fad34(param_1);
          if (iVar7 == 0) {
            iVar7 = 0x12;
          }
          else {
            iVar7 = (*(code *)&SUB_00000020)(0x2043,param_1);
          }
        }
      }
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar7,0x2043);
      goto LAB_000fbf16;
    }
    if (0x16 < iVar7) {
      if (iVar7 == 0x18) {
        (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(param_1);
        goto LAB_000fbf16;
      }
      if (((iVar7 == 0x21) && (DAT_00000e52 != '\0')) &&
         (((((~DAT_000007d8 & 0x81) == 0 && (DAT_000008c6 != '\x01')) ||
           (((~DAT_000007d8 & 0x82) == 0 || ((DAT_00058d52 & 1) != 0)))) ||
          ((iVar7 = (*(code *)0x687467)(), iVar7 != 0 && (DAT_0000021f == '\0')))))) {
        (*(code *)0x121374)(0xc,0x204e);
        goto LAB_000fbf16;
      }
LAB_000fbf0e:
      thunk_EXT_FUN_10078b3e(param_1,local_18);
      goto LAB_000fbf16;
    }
    if (iVar7 == 0x13) {
      iVar7 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(*(undefined1 *)(param_1 + 4));
      if (iVar7 != 0x7f) {
        if ((*(char *)(param_1 + 3) != '\x01') ||
           (-1 < (int)((uint)*(byte *)(iVar7 * 0xe8 + _DAT_00000188 + 0x52) << 0x1d))) {
          uVar11 = (*(code *)&SUB_0d696914)();
          goto LAB_000fb878;
        }
        goto LAB_000fbdcc;
      }
      goto LAB_000fbdb6;
    }
    if (iVar7 != 0x14) {
      if (iVar7 == 0x15) {
        iVar7 = (*(code *)&SUB_0d696914)(1);
        if (iVar7 == 0) {
          bVar14 = *(char *)(param_1 + 3) == '\x01';
          local_64 = CONCAT11(*(char *)(param_1 + 4),bVar14);
          local_62 = *(ushort *)(param_1 + 5);
          uVar4 = *(ushort *)(param_1 + 7);
          local_60 = CONCAT22(local_60._2_2_,uVar4);
          if (*(char *)(param_1 + 4) == '\x02') {
            if (uVar4 == 0) {
              iVar7 = 0x12;
            }
            if (local_62 == 0) {
              local_64 = CONCAT11(1,bVar14);
            }
          }
          if ((uVar4 != 0) && ((uint)uVar4 << 7 <= (uint)local_62)) {
            iVar7 = 0x12;
          }
          if (((DAT_00000828 == '\x01') || (DAT_00000828 == '\x03')) &&
             (iVar8 = thunk_EXT_FUN_100b8328(&DAT_0005782c,&DAT_00057114,6), iVar8 == 0)) {
            iVar7 = 0x12;
          }
          else if (iVar7 == 0) {
            (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x1a,0);
            (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x1b,0);
            FUN_000fac0a(&local_64);
            DAT_0005796e = local_64;
            DAT_00057970 = local_62;
            DAT_00057972 = (ushort)local_60;
          }
        }
        (*(code *)0x121374)(iVar7,0x2042);
        goto LAB_000fbf16;
      }
      goto LAB_000fbf0e;
    }
    iVar8 = (*(code *)&SUB_0d696914)(1);
    if (iVar8 == 0) {
      bVar6 = *(byte *)(param_1 + 5);
      if (((bVar6 & 5) == 0) || ((bVar6 & 0xfa) != 0)) {
        iVar8 = 0x11;
      }
      else {
        uVar9 = bVar6 & 0xfd;
        local_40 = &DAT_0001a9e4;
        if ((bVar6 & 0xfd) == 0) {
          iVar8 = 0x12;
LAB_000fb204:
          local_5c._2_2_ = 0;
        }
        else {
          uVar10 = 1;
          local_44 = uVar9;
          iVar7 = (*(code *)0x43707363)();
          if ((*(byte *)(iVar7 + 1) & 1) != 0) {
            uVar10 = 3;
          }
          iVar7 = (*(code *)0x43707363)();
          if ((int)((uint)*(byte *)(iVar7 + 1) << 0x1c) < 0) {
            uVar10 = uVar10 | 4;
          }
          uVar9 = uVar10 & local_44;
          if (uVar9 == 0) {
            iVar8 = 0x11;
            goto LAB_000fb204;
          }
          local_5c._2_2_ = 0;
          if (uVar9 == 4) {
            bVar6 = *(byte *)((int)local_40 + 0x1d) & 3;
            if (bVar6 == 1) {
              iVar7 = 2;
            }
            else if (bVar6 == 2) {
              iVar7 = 1;
            }
            else {
              iVar7 = 0;
            }
            local_5c = (uint)(byte)(&DAT_00056f4c)[iVar7] << 0x18;
          }
        }
        DAT_00057997 = (undefined1)uVar9;
        uVar3 = CONCAT21(local_5c._2_2_,*(undefined1 *)(param_1 + 3));
        local_5c._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 4),(short)uVar3 << 8);
        local_58 = (uint)*(byte *)(param_1 + 6);
        local_5c = CONCAT31(local_5c._1_3_,*(byte *)(param_1 + 6));
        local_60 = *(uint *)(param_1 + 7);
        thunk_EXT_FUN_100b854a(&DAT_00058e20,0x48);
        *(uint *)(local_54 + 0xc) = local_58;
        *(uint *)(local_54 + 8) = (uint)local_60._2_2_;
        *(uint *)(local_54 + 4) = local_60 & 0xffff;
        *local_54 = local_5c._3_1_;
        iVar7 = DAT_00058e24 + 1;
        if ((((byte)local_5c < 2) && (local_60._2_2_ <= (ushort)local_60)) && (3 < local_60._2_2_))
        {
          if ((iVar8 == 0) && (uVar9 == 5)) {
            local_64 = *(ushort *)(param_1 + 0xc);
            local_58 = CONCAT22(local_58._2_2_,*(ushort *)(param_1 + 0xe));
            if (*(byte *)(param_1 + 0xb) < 2) {
              uVar9 = (uint)*(ushort *)(param_1 + 0xe);
              if ((uVar9 <= local_64) && (3 < uVar9)) {
                bVar6 = *(byte *)((int)local_40 + 0x1d) & 3;
                if (bVar6 == 1) {
                  iVar7 = 2;
                }
                else if (bVar6 == 2) {
                  iVar7 = 1;
                }
                else {
                  iVar7 = 0;
                }
                DAT_00058e50 = (&DAT_00056f4c)[iVar7];
                iVar7 = DAT_00058e24 + 2;
                DAT_00058e54 = (uint)local_64;
                DAT_00058e58 = uVar9;
                DAT_00058e5c = (uint)*(byte *)(param_1 + 0xb);
                goto LAB_000fb2f0;
              }
            }
            goto LAB_000fb286;
          }
        }
        else {
LAB_000fb286:
          iVar8 = 0x12;
        }
LAB_000fb2f0:
        DAT_00058e24 = iVar7;
        DAT_0005794e = DAT_00057997;
        FUN_000f9d7e(&DAT_00058e20);
        local_60 = 0xb54bd3d;
        if (iVar8 == 0) {
          iVar8 = FUN_00030000(&local_60);
        }
      }
    }
LAB_000fb322:
    (*(code *)0x121374)(iVar8,local_18);
    goto LAB_000fbf16;
  }
  if (local_18 == 0x2020) {
LAB_000fb708:
    uVar9 = *(ushort *)(param_1 + 3) & 0xfff;
    local_68[0] = (ushort)uVar9;
    if (uVar9 < 0x17) {
      iVar7 = *(int *)(uVar9 * 8 + 0xc48);
      if (((iVar7 == 0) || (*(char *)(uVar9 * 8 + 0xc4c) != '\x03')) ||
         (*(char *)(iVar7 + 0x1e6) != '\x0e')) goto LAB_000fb73c;
      iVar8 = (*(code *)&SUB_00000010)(local_18,param_1);
      if (iVar8 == 0) {
        uVar11 = 0x12;
      }
      else if ((int)((uint)*(ushort *)(iVar7 + 0x3c) << 0x1a) < 0) {
        if (local_18 == 0x2020) {
          uVar11 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(0x82);
        }
        else {
          uVar11 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(0x83,iVar7,param_1);
        }
      }
      else {
        uVar11 = 0xc;
      }
      *(ushort *)(iVar7 + 0x3c) = *(ushort *)(iVar7 + 0x3c) & 0xffdf;
    }
    else {
LAB_000fb73c:
      uVar11 = 2;
    }
    iVar7 = (*(code *)0x17)(3,local_18,uVar11,local_68[0]);
joined_r0x000fb19c:
    if (iVar7 != 0) {
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
    }
  }
  else {
    if ((int)local_18 < 0x2021) {
      local_5c = 0x808;
      if (local_18 == 0x2010) {
        if ((((((~DAT_000007d8 & 0x81) == 0) && (DAT_000008c6 != '\x01')) &&
             ((DAT_000007e6 & 1) != 0)) ||
            (((~DAT_000007d8 & 0x82) == 0 && ((DAT_00000812 & 1) != 0)))) ||
           ((iVar7 = DAT_0000021d * 0xe8 + _DAT_00000188,
            (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0 && ((*(byte *)(iVar7 + 0x4c) & 3) != 0)
            ))) goto LAB_000fbe1c;
        (*(code *)0x6f436963)(0x1b4);
        uVar11 = 0x2010;
        iVar7 = 0;
LAB_000fbe2c:
        FUN_00116458(iVar7,uVar11);
      }
      else {
        if ((int)local_18 < 0x2011) {
          if (local_18 == 0x2005) {
            if ((DAT_0000021f == '\0') &&
               ((((~DAT_000007d8 & 0x81) == 0 && (DAT_000008c6 != '\x01')) ||
                (((~DAT_000007d8 & 0x82) == 0 ||
                 (((int)((uint)DAT_0000015d << 0x1e) < 0 &&
                  (iVar7 = (*(code *)0x687467)(), iVar7 != 0)))))))) {
              iVar8 = 0xc;
            }
            else {
              thunk_EXT_FUN_100baa98(&DAT_0005782c,param_1 + 3);
              if ((DAT_0000015d & 1) == 0) {
                iVar8 = (*(code *)&SUB_0000208e)(DAT_0000021d,param_1 + 3);
              }
            }
            (*(code *)0x121374)(iVar8,0x2005);
            goto LAB_000fbf16;
          }
          if (local_18 != 0x200b) {
            if (local_18 == 0x200c) {
              iVar7 = (*(code *)0x6e6f6354)();
              if (-1 < (int)((uint)*(byte *)(iVar7 + 4) << 0x19)) goto LAB_000fbe1c;
              if (((DAT_00000828 == '\x01') || (DAT_00000828 == '\x03')) &&
                 (iVar7 = thunk_EXT_FUN_100b8328(&DAT_0005782c,&DAT_00057114,6), iVar7 == 0)) {
                iVar8 = 0x12;
              }
              else {
                iVar8 = (*(code *)&SUB_0d696914)(0);
                if (iVar8 == 0) {
                  local_60._0_2_ =
                       CONCAT11(*(undefined1 *)(param_1 + 4),*(char *)(param_1 + 3) == '\x01');
                  local_60 = (uint)(ushort)local_60;
                  local_5c = local_5c & 0xffff0000;
                  FUN_000fac0a(&local_60);
                }
              }
              goto LAB_000fbb2e;
            }
            goto LAB_000fbf0e;
          }
          local_50 = 0;
          local_4c = 0;
          DAT_00057997 = 1;
          iVar7 = (*(code *)&SUB_0d696914)(0);
          if (iVar7 == 0) {
            bVar6 = *(byte *)(param_1 + 3);
            local_50 = *(uint *)(param_1 + 4);
            local_4c = (uint)CONCAT12(*(undefined1 *)(param_1 + 9),
                                      CONCAT11(*(undefined1 *)(param_1 + 8),bVar6));
            local_60 = 0;
            if (bVar6 < 2) {
              uVar9 = local_50 >> 0x10;
              local_48 = local_50 & 0xffff;
              if ((uVar9 <= local_48) && (3 < uVar9)) {
                thunk_EXT_FUN_100b854a(&DAT_00058e20,0x48);
                *(uint *)(local_54 + 8) = uVar9;
                *(uint *)(local_54 + 0xc) = (uint)bVar6;
                *(uint *)(local_54 + 4) = local_48;
                *local_54 = (char)local_60;
                DAT_00058e24 = DAT_00058e24 + 1;
                FUN_000f9d7e(&DAT_00058e20);
                uVar9 = 0;
                bVar14 = (bool)isCurrentModePrivileged();
                if (bVar14) {
                  uVar9 = isIRQinterruptsEnabled();
                }
                DWORD_ARRAY_00010120[0x25] = uVar9 | 0x332;
                    /* WARNING (jumptable): Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                disableIRQinterrupts();
                DAT_0005794e = DAT_00057997;
                FUN_000f9f26();
                bVar14 = (bool)isCurrentModePrivileged();
                if (bVar14) {
                  enableIRQinterrupts(1);
                }
                    /* WARNING (jumptable): Read-only address (ram,0x000101b4) is written */
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
                DWORD_ARRAY_00010120[0x25] = 0xcc;
                local_50 = 0xb54bd3d;
                iVar7 = FUN_00030000(&local_50);
                goto LAB_000fb126;
              }
            }
            iVar7 = 0x12;
          }
LAB_000fb126:
          (*(code *)0x121374)(iVar7,0x200b);
          goto LAB_000fbf16;
        }
        if (local_18 == 0x2011) {
          if (*(char *)(param_1 + 3) == -1) {
            thunk_EXT_FUN_100baa98(param_1 + 4,&DAT_00057114);
          }
          if ((((((~DAT_000007d8 & 0x81) == 0) && (DAT_000008c6 != '\x01')) &&
               ((DAT_000007e6 & 1) != 0)) ||
              (((~DAT_000007d8 & 0x82) == 0 && ((*(byte *)(local_5c + 10) & 1) != 0)))) ||
             ((iVar7 = DAT_0000021d * 0xe8 + _DAT_00000188,
              (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar7 + 0x4c) & 3) != 0)))) {
LAB_000fbe1c:
            iVar8 = 0xc;
          }
          else {
            iVar7 = (*(code *)0x72640065)(0x1b4,param_1 + 4,*(undefined1 *)(param_1 + 3));
            if (iVar7 == 0xff) {
              iVar7 = (*(code *)0x7561625f)(0x1b4,param_1 + 4,*(undefined1 *)(param_1 + 3));
              if (iVar7 == 0xff) {
                iVar8 = 7;
              }
              else {
                FUN_00116458(iVar7,0x2011);
              }
            }
            else {
              iVar8 = 0x17;
            }
          }
        }
        else {
          if (local_18 != 0x2012) {
            if (local_18 == 0x2013) {
              uVar9 = *(ushort *)(param_1 + 3) & 0xfff;
              local_68[0] = (ushort)uVar9;
              if ((uVar9 < 0xf00) && (uVar9 < 0x17)) {
                iVar7 = *(int *)(uVar9 * 8 + 0xc48);
                if ((iVar7 != 0) &&
                   (((*(char *)(uVar9 * 8 + 0xc4c) == '\x03' && (*(char *)(iVar7 + 0x1e6) == '\x0e')
                     ) && ((*(ushort *)(iVar7 + 0x3c) & 1) == 0)))) {
                  *(undefined1 *)(iVar7 + 0x274) = *(undefined1 *)(param_1 + 0xd);
                  *(undefined1 *)(iVar7 + 0x275) = *(undefined1 *)(param_1 + 0xe);
                  *(undefined1 *)(iVar7 + 0x276) = *(undefined1 *)(param_1 + 0xf);
                  *(undefined1 *)(iVar7 + 0x277) = *(undefined1 *)(param_1 + 0x10);
                }
              }
            }
            goto LAB_000fbf0e;
          }
          if (*(char *)(param_1 + 3) == -1) {
            thunk_EXT_FUN_100baa98(param_1 + 4,&DAT_00057114);
          }
          if ((((((~DAT_000007d8 & 0x81) == 0) && (DAT_000008c6 != '\x01')) &&
               ((DAT_000007e6 & 1) != 0)) ||
              (((~DAT_000007d8 & 0x82) == 0 && ((*(byte *)(local_5c + 10) & 1) != 0)))) ||
             ((iVar7 = DAT_0000021d * 0xe8 + _DAT_00000188,
              (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar7 + 0x4c) & 3) != 0)))) goto LAB_000fbe1c;
          iVar7 = (*(code *)0x6e616d6d)(0x1b4,param_1 + 4,*(undefined1 *)(param_1 + 3));
          if (iVar7 != 0xff) {
            uVar11 = 0x2012;
            goto LAB_000fbe2c;
          }
        }
      }
LAB_000fbb2e:
      (*(code *)0x121374)(iVar8,local_18);
      goto LAB_000fbf16;
    }
    switch(local_18) {
    case 0x2021:
      goto LAB_000fb708;
    case 0x2022:
      local_68[0] = *(ushort *)(param_1 + 3) & 0xfff;
      uVar11 = FUN_00040000(param_1,local_68);
      if (local_68[0] < 0x17) {
        iVar8 = (uint)local_68[0] * 8;
        iVar7 = *(int *)(iVar8 + 0xc48);
        if (((iVar7 != 0) && (*(char *)(iVar8 + 0xc4c) == '\x03')) && (1 < *(byte *)(iVar7 + 0x27d))
           ) {
          local_5c = CONCAT22(local_5c._2_2_,*(ushort *)(param_1 + 5));
          if (0x97 < *(ushort *)(param_1 + 5)) {
            uVar11 = 0x12;
          }
        }
      }
      iVar7 = (*(code *)0x17)(3,local_18,uVar11);
      goto joined_r0x000fb19c;
    default:
      if (local_5c == 0) break;
      goto LAB_000fbf0e;
    case 0x2026:
      thunk_EXT_FUN_100b83c8(&local_60,param_1 + 3,0x40);
      (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0,local_18);
      iVar7 = FUN_00109d34(0x20,0x1d858,&local_60,0x1d878);
      if (iVar7 == 0) {
        thunk_EXT_FUN_100b8546(0x1d878,0x20);
        iVar8 = 0x12;
      }
      (*(code *)0x120d58)(iVar8,0x1d878);
      break;
    case 0x2027:
      if ((DAT_00000e52 == '\0') ||
         (((((~DAT_000007d8 & 0x81) != 0 || (DAT_000008c6 == '\x01')) &&
           (((~DAT_000007d8 & 0x82) != 0 && ((DAT_00058d52 & 1) == 0)))) &&
          ((iVar7 = (*(code *)0x687467)(), iVar7 == 0 || (DAT_0000021f != '\0')))))) {
        iVar7 = (*(code *)&SUB_72640070)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar7 != 0xff) {
          (*(code *)0x65766972)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        }
        iVar7 = (*(code *)0x64006d6f)
                          (param_1 + 0x1a,param_1 + 10,param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar7 == 0xff) {
          iVar8 = 7;
        }
        (*(code *)0x6f6c6c41)(0x20c);
      }
      else {
        iVar8 = 0xc;
      }
      (*(code *)0x121374)(iVar8,local_18);
      (*(code *)0x65755172)();
      break;
    case 0x2028:
      if ((DAT_00000e52 == '\0') ||
         (((((~DAT_000007d8 & 0x81) != 0 || (DAT_000008c6 == '\x01')) &&
           ((~DAT_000007d8 & 0x82) != 0)) &&
          (((DAT_00058d52 & 1) == 0 &&
           ((iVar7 = (*(code *)0x687467)(), iVar7 == 0 || (DAT_0000021f != '\0')))))))) {
        iVar7 = (*(code *)0x65766972)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar7 == 0xff) {
          iVar8 = 0x12;
        }
      }
      else {
        iVar8 = 0xc;
      }
      (*(code *)0x121374)(iVar8,local_18);
      (*(code *)0x65755172)();
      break;
    case 0x2029:
      if ((DAT_00000e52 == '\0') ||
         ((((~DAT_000007d8 & 0x81) != 0 || (DAT_000008c6 == '\x01')) &&
          ((((~DAT_000007d8 & 0x82) != 0 && ((DAT_00058d52 & 1) == 0)) &&
           ((iVar7 = (*(code *)0x687467)(), iVar7 == 0 || (DAT_0000021f != '\0')))))))) {
        (*(code *)0x73435f72)();
      }
      else {
        iVar8 = 0xc;
      }
      goto LAB_000fb322;
    }
  }
LAB_000fbf16:
  if (param_1 != 0) {
    (*(code *)0x3b)(param_1);
  }
                    /* WARNING (jumptable): Read-only address (ram,0x00010784) is written */
                    /* WARNING: Read-only address (ram,0x00010784) is written */
  DWORD_ARRAY_0001053c[0x92] = 0;
  return;
}
