// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41012270、_dl_find_dso_for_object、FUN_4100bb1c、FUN_41006378、FUN_41010b3c，使用字符串 "mode & RTLD_NOLOAD"，并访问全局量 LAB_4100dec2，根据条件分支处理。
// 名称：FUN_4100de80
// 地址：0x4100de80
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100de80(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint local_50;
  undefined4 uStack_4c;
  int aiStack_48 [2];
  int *local_40;
  int *local_3c;
  undefined4 *local_38;
  undefined1 *local_34;
  int local_30;
  uint local_2c;

  uVar9 = *param_1;
  local_2c = param_1[1];
  iVar2 = FUN_41012270(uVar9,0x24);
  if ((iVar2 == 0) && (iVar2 = param_1[4], iVar2 != -2)) {
    iVar3 = FUN_41012270(uVar9,0x2f);
    iVar5 = 0;
    if (iVar3 != 0) goto LAB_4100dec2;
  }
  iVar5 = _rtld_global._0_4_;
  iVar3 = _dl_find_dso_for_object(param_1[2]);
  iVar2 = param_1[4];
  if (iVar3 != 0) {
    iVar5 = iVar3;
  }
  if (iVar2 == -2) {
    iVar2 = *(int *)(iVar5 + 0x18);
    param_1[4] = iVar2;
  }
LAB_4100dec2:
  FUN_4100bb1c(0,iVar2);
  uStack_4c = param_1[4];
  local_50 = local_2c | 0x10000000;
  iVar2 = FUN_41006378(iVar5,uVar9,2,0);
  param_1[3] = iVar2;
  if (iVar2 == 0) {
    if (-1 < (int)(local_2c << 0x1d)) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("mode & RTLD_NOLOAD","dl-open.c",0xe0,"dl_open_worker");
    }
  }
  else {
    if ((int)(local_2c << 0x13) < 0) {
      *(uint *)(iVar2 + 0x20c) = *(uint *)(iVar2 + 0x20c) | 8;
    }
    if (-1 < (int)(local_2c << 1)) {
      *(int *)(iVar2 + 0x194) = *(int *)(iVar2 + 0x194) + 1;
      if (*(int *)(iVar2 + 0x160) == 0) {
        local_50 = local_2c & 0x88000008;
        FUN_41009ff0(iVar2,0,0,0);
        uVar4 = *(uint *)(iVar2 + 0x164);
        uVar12 = 0;
        if (uVar4 != 0) {
          do {
            while (iVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 0x160) + uVar12 * 4) + 0x14),
                  *(int *)(iVar5 + 0x174) != 0) {
              uVar12 = uVar12 + 1;
              if (uVar4 <= uVar12) goto LAB_4100df68;
            }
            uVar12 = uVar12 + 1;
            FUN_4100c0c8(iVar5,0);
            uVar4 = *(uint *)(iVar2 + 0x164);
          } while (uVar12 < uVar4);
        }
LAB_4100df68:
        if (DAT_41028ab0 != 0) {
          iVar5 = *(int *)(_rtld_global + *(int *)(iVar2 + 0x18) * 0x4c);
          bVar1 = *(byte *)(iVar5 + 0x199);
          uVar12 = bVar1 & 8;
          if ((bVar1 & 8) == 0) {
            puVar8 = DAT_41028aac;
            do {
              if ((code *)*puVar8 != (code *)0x0) {
                (*(code *)*puVar8)(iVar5 + 0x260 + uVar12 * 8,0);
              }
              uVar12 = uVar12 + 1;
              puVar8 = (undefined4 *)puVar8[8];
            } while (uVar12 < DAT_41028ab0);
          }
        }
        iVar5 = FUN_4100bb1c(0,param_1[4]);
        *(undefined4 *)(iVar5 + 0xc) = 0;
        _dl_debug_state();
        if (_rtld_global_ro << 0x16 < 0) {
          FUN_4100dd84(iVar2,0);
        }
        if (DAT_4102892c == 0) {
          uVar12 = local_2c & 0x8000000;
        }
        else {
          uVar12 = local_2c & 0x8000001;
        }
        iVar3 = 0;
        iVar5 = iVar2;
        do {
          piVar10 = (int *)(iVar5 + 0x14);
          iVar5 = *(int *)(iVar5 + 0xc);
          if (-1 < (int)((uint)*(byte *)(*piVar10 + 0x198) << 0x1d)) {
            iVar3 = iVar3 + 1;
          }
        } while (iVar5 != 0);
        iVar14 = (int)aiStack_48 - (iVar3 * 4 + 7U & 0xfffffff8);
        iVar5 = 0;
        iVar3 = iVar2;
        local_34 = (undefined1 *)&local_50;
        do {
          bVar15 = -1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 0x14) + 0x198) << 0x1d);
          if (bVar15) {
            *(int *)(iVar14 + iVar5 * 4) = iVar3;
          }
          iVar3 = *(int *)(iVar3 + 0xc);
          if (bVar15) {
            iVar5 = iVar5 + 1;
          }
        } while (iVar3 != 0);
        FUN_4100f4d8(iVar14,iVar5,0);
        if (iVar5 != 0) {
          piVar10 = (int *)(iVar14 + iVar5 * 4);
          do {
            iVar5 = iVar5 + -1;
            piVar10 = piVar10 + -1;
            iVar3 = *piVar10;
            if (DAT_41028a68 == 0) {
              FUN_410086fc(iVar3,*(undefined4 *)(iVar3 + 0x1d0),uVar12);
            }
            else {
              local_30 = _rtld_global._1284_4_;
              FUN_410086fc(iVar3,*(undefined4 *)(iVar3 + 0x1d0),uVar12 | 1);
              if ((local_30 == 0) && (_rtld_global._1284_4_ != 0)) {
                FUN_4100c600();
                *(uint *)(_rtld_global._1284_4_ + 0x20c) =
                     *(uint *)(_rtld_global._1284_4_ + 0x20c) | 8;
              }
            }
          } while (iVar5 != 0);
        }
        uVar12 = *(uint *)(iVar2 + 0x164);
        if (uVar12 != 0) {
          uVar11 = 0;
          local_30 = 0;
          uVar4 = uVar12;
          local_38 = param_1;
          do {
            iVar5 = *(int *)(*(int *)(iVar2 + 0x160) + uVar11 * 4);
            bVar1 = *(byte *)(iVar5 + 0x198);
            if ((bVar1 & 0xb) == 10) {
              piVar10 = *(int **)(iVar5 + 0x1d0);
              iVar3 = *piVar10;
              if (iVar3 == 0) {
                uVar13 = 1;
                uVar7 = 0;
LAB_4100e0b0:
                uVar12 = *(uint *)(iVar5 + 0x1cc);
                if (uVar13 < uVar12) {
                  piVar6 = (int *)(uVar7 << 2);
                }
                else {
                  piVar6 = (int *)(iVar5 + 0x1bc);
                  local_3c = piVar6;
                  if (piVar6 == piVar10 || 3 < uVar12) {
                    aiStack_48[1] = uVar12 << 1;
                    local_40 = piVar10;
                    piVar6 = malloc(uVar12 << 3);
                    piVar10 = local_40;
                    if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
                      _dl_signal_error(0xc,"dlopen",0,"cannot create scope list");
                    }
                  }
                  else {
                    aiStack_48[1] = 4;
                  }
                  local_40 = (int *)(uVar7 << 2);
                  piVar10 = (int *)FUN_41013380(piVar6,piVar10);
                  piVar6 = *(int **)(iVar5 + 0x1d0);
                  *(int **)(iVar5 + 0x1d0) = piVar10;
                  if (local_3c == piVar6) {
                    piVar6 = local_40;
                  }
                  else {
                    local_3c = local_40;
                    FUN_4100d8c8();
                    piVar10 = *(int **)(iVar5 + 0x1d0);
                    piVar6 = local_3c;
                  }
                  *(int *)(iVar5 + 0x1cc) = aiStack_48[1];
                }
                piVar10[uVar13] = 0;
                DataMemoryBarrier(0x1b);
                *(int *)(*(int *)(iVar5 + 0x1d0) + (int)piVar6) = iVar2 + 0x160;
                goto joined_r0x4100e062;
              }
              uVar13 = 0;
              piVar6 = piVar10;
              while (iVar2 + 0x160 != iVar3) {
                piVar6 = piVar6 + 1;
                iVar3 = *piVar6;
                uVar7 = uVar13 + 1;
                if (iVar3 == 0) {
                  uVar13 = uVar13 + 2;
                  goto LAB_4100e0b0;
                }
                uVar13 = uVar7;
              }
            }
            else {
              uVar12 = bVar1 & 8;
              if ((bVar1 & 8) == 0) {
                uVar7 = 0;
                if (*(int *)(iVar5 + 0x238) != 0) {
                  FUN_4100d714(iVar5);
                  uVar7 = *(byte *)(iVar5 + 0x199) & 4;
                  if (((*(byte *)(iVar5 + 0x199) & 4) == 0) ||
                     (uVar7 = uVar12, *(uint *)(iVar2 + 0x164) != uVar4)) {
                    local_30 = 1;
                  }
                  else {
                    local_30 = 1;
                    uVar4 = uVar11;
                  }
                }
              }
              else {
                uVar7 = 0;
              }
joined_r0x4100e062:
              if (_rtld_global_ro << 0x16 < 0) {
                FUN_4100dd84(iVar5,uVar7);
              }
              uVar12 = *(uint *)(iVar2 + 0x164);
            }
            param_1 = local_38;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar12);
          if ((local_30 != 0) &&
             (_rtld_global._2088_4_ = _rtld_global._2088_4_ + 1, _rtld_global._2088_4_ == 0)) {
            FUN_4100bef4(2,"TLS generation counter wrapped!  Please report this.");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          if (uVar4 < uVar12) {
            do {
              iVar5 = *(int *)(*(int *)(iVar2 + 0x160) + uVar4 * 4);
              if (((*(ushort *)(iVar5 + 0x198) & 0x408) == 0x400) && (*(int *)(iVar5 + 0x238) != 0))
              {
                *(byte *)(iVar5 + 0x199) = *(byte *)(iVar5 + 0x199) & 0xfb;
                FUN_4100d4dc(*(undefined4 *)(iVar5 + 0x248));
                (*(code *)_rtld_global._2092_4_)(iVar5);
                if ((int)((uint)*(byte *)(iVar5 + 0x199) << 0x1d) < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_41010b3c("imap->l_need_tls_init == 0","dl-open.c",0x1f1,"dl_open_worker");
                }
                uVar12 = *(uint *)(iVar2 + 0x164);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar12);
          }
        }
        FUN_4100b724(iVar2,param_1[5],param_1[6],param_1[7]);
        if (((-1 < (int)(local_2c << 0x17)) || (iVar5 = FUN_4100d990(iVar2), iVar5 == 0)) &&
           (_rtld_global_ro << 0x19 < 0)) {
          FUN_4100bea0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x194));
        }
      }
      else {
        if (_rtld_global_ro << 0x19 < 0) {
          FUN_4100bea0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined4 *)(iVar2 + 4),
                       *(undefined4 *)(iVar2 + 0x18));
        }
        if (((int)(local_2c << 0x17) < 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x198) << 0x1b))) {
          FUN_4100d990(iVar2);
        }
        iVar2 = FUN_4100bb1c(0,param_1[4]);
        if (*(int *)(iVar2 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("_dl_debug_initialize (0, args->nsid)->r_state == RT_CONSISTENT","dl-open.c",
                       0xfe,"dl_open_worker");
        }
      }
    }
  }
  return;
}
