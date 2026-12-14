// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42058e78、png_get_uint_31、FUN_42054d18、FUN_42061734、FUN_42063b58，使用字符串 "Missing IHDR before IDAT"，并访问全局量 LAB_4205930e，根据条件分支处理。
// 名称：FUN_42059cc0
// 地址：0x42059cc0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42059cc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_18;
  uint in_stack_ffffffec;

  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x344);
  if (iVar4 == 1) {
    uVar5 = *(uint *)(param_1 + 0x1bc);
    if (-1 < (int)(uVar5 << 0x17)) {
      if (*(uint *)(param_1 + 0x33c) < 8) goto LAB_4205930e;
      FUN_42058e78(param_1,&uStack_18,4);
      uVar2 = png_get_uint_31(param_1,&uStack_18);
      *(undefined4 *)(param_1 + 0x32c) = uVar2;
      FUN_42054d18(param_1);
      FUN_42061734(param_1,(int)register0x00000054 + -0x14);
      *(uint *)(param_1 + 0x264) =
           in_stack_ffffffec << 0x18 | (in_stack_ffffffec >> 8 & 0xff) << 0x10 |
           (in_stack_ffffffec >> 0x10 & 0xff) << 8 | in_stack_ffffffec >> 0x18;
      FUN_42063b58(param_1);
      FUN_42063b8c(param_1,*(undefined4 *)(param_1 + 0x32c));
      uVar5 = *(uint *)(param_1 + 0x1bc) | 0x100;
      *(uint *)(param_1 + 0x1bc) = uVar5;
    }
    iVar4 = *(int *)(param_1 + 0x264);
    if (iVar4 == 0x49444154) {
      if ((int)(uVar5 << 0x1c) < 0) {
        uVar5 = uVar5 | 0x2000;
        *(uint *)(param_1 + 0x1bc) = uVar5;
      }
      if (-1 < (int)(uVar5 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Missing IHDR before IDAT");
      }
      if ((*(char *)(param_1 + 0x297) == '\x03') && (-1 < (int)(uVar5 << 0x1e))) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Missing PLTE before IDAT");
      }
      *(undefined4 *)(param_1 + 0x344) = 2;
      if ((((int)(uVar5 << 0x1d) < 0) && (-1 < (int)(uVar5 << 0x12))) &&
         (*(int *)(param_1 + 0x32c) == 0)) {
        return;
      }
      *(uint *)(param_1 + 0x1bc) = uVar5 | 4;
      if ((int)(uVar5 << 0x1c) < 0) {
        png_benign_error(param_1,"Too many IDATs found");
      }
      iVar1 = FUN_420555ac(param_1,0x49444154);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x344) = 2;
        *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x32c);
        FUN_420591a4(param_1,param_2);
        uVar6 = (uint)*(byte *)(param_1 + 0x29a);
        uVar5 = uVar6;
        if (7 < uVar6) {
          uVar5 = (uint)(*(byte *)(param_1 + 0x29a) >> 3);
        }
        uVar5 = uVar5 * *(int *)(param_1 + 0x25c);
        if (uVar6 < 8) {
          uVar5 = uVar5 + 7 >> 3;
        }
        *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x26c);
        *(uint *)(param_1 + 0x1dc) = uVar5 + 1;
        return;
      }
    }
    else {
      if (iVar4 == 0x49484452) {
        if (*(int *)(param_1 + 0x32c) != 0xd) {
                    /* WARNING: Subroutine does not return */
          png_error(param_1,"Invalid IHDR length");
        }
        if (0x10 < *(uint *)(param_1 + 0x33c)) {
          FUN_42061c1c(param_1,param_2);
          uVar5 = *(uint *)(param_1 + 0x1bc);
          goto LAB_4205925e;
        }
        goto LAB_4205930e;
      }
      if (iVar4 == 0x49454e44) {
        if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
          FUN_42061ed4(param_1,param_2);
          *(undefined4 *)(param_1 + 0x344) = 6;
          FUN_420591b0(param_1,param_2);
          uVar5 = *(uint *)(param_1 + 0x1bc);
          goto LAB_4205925e;
        }
        goto LAB_4205930e;
      }
      iVar1 = FUN_420555ac(param_1,iVar4);
      if (iVar1 == 0) {
        if (iVar4 == 0x504c5445) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42061d20(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        iVar1 = *(int *)(param_1 + 0x264);
        if (iVar1 == 0x67414d41) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42061f18(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar1 == 0x73424954) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42061f9c(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar1 == 0x6348524d) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_420620ec(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x73524742) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062270(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar1 == 0x69434350) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062324(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x73504c54) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062794(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x74524e53) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_420629d8(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x624b4744) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062b54(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x68495354) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062e6c(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x70485973) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42062f40(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x6f464673) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42063014(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x7043414c) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_4206310c(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x7343414c) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42063364(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x74494d45) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_42063508(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x74455874) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_420635b8(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (iVar4 == 0x7a545874) {
          if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
            FUN_420636a8(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        uVar5 = *(int *)(param_1 + 0x32c) + 4;
        if (iVar4 == 0x69545874) {
          if (uVar5 <= *(uint *)(param_1 + 0x33c)) {
            FUN_42063828(param_1,param_2);
            uVar5 = *(uint *)(param_1 + 0x1bc);
            goto LAB_4205925e;
          }
          goto LAB_4205930e;
        }
        if (*(uint *)(param_1 + 0x33c) < uVar5) goto LAB_4205930e;
        FUN_42063a38(param_1,param_2,*(int *)(param_1 + 0x32c),0);
        uVar5 = *(uint *)(param_1 + 0x1bc);
        goto LAB_4205925e;
      }
    }
    if (*(int *)(param_1 + 0x32c) + 4U <= *(uint *)(param_1 + 0x33c)) {
      FUN_42063a38(param_1,param_2,*(int *)(param_1 + 0x32c),iVar1);
      uVar5 = *(uint *)(param_1 + 0x1bc);
      if (iVar4 == 0x504c5445) {
        uVar5 = uVar5 | 2;
      }
LAB_4205925e:
      *(uint *)(param_1 + 0x1bc) = uVar5 & 0xfffffeff;
      return;
    }
LAB_4205930e:
    FUN_42058f84(param_1);
    return;
  }
  if (iVar4 != 2) {
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x33c) = 0;
      return;
    }
    uVar6 = (uint)*(byte *)(param_1 + 0x29d);
    uVar5 = 8 - uVar6;
    if (*(uint *)(param_1 + 0x33c) <= 8 - uVar6) {
      uVar5 = *(uint *)(param_1 + 0x33c);
    }
    uStack_18 = param_4;
    FUN_42058e78(param_1,param_2 + uVar6 + 0x20,uVar5);
    *(char *)(param_1 + 0x29d) = *(char *)(param_1 + 0x29d) + (char)uVar5;
    iVar4 = png_sig_cmp(param_2 + 0x20,uVar6,uVar5);
    if (iVar4 == 0) {
      if (7 < *(byte *)(param_1 + 0x29d)) {
        *(undefined4 *)(param_1 + 0x344) = 1;
      }
      return;
    }
    if ((uVar6 < 4) && (iVar4 = png_sig_cmp(param_2 + 0x20,uVar6,uVar5 - 4), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Not a PNG file");
    }
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"PNG file corrupted by ASCII conversion");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x17 < 0) {
    uVar5 = *(uint *)(param_1 + 0x27c);
    if (uVar5 == 0) goto LAB_42059bc8;
LAB_42059bf2:
    uVar6 = *(uint *)(param_1 + 0x334);
    if (uVar6 == 0) {
LAB_42059bf8:
      uVar6 = *(uint *)(param_1 + 0x340);
      if (uVar6 == 0) {
        return;
      }
      if (uVar5 <= uVar6) {
        uVar6 = uVar5;
      }
      FUN_42054d2c(param_1,*(undefined4 *)(param_1 + 0x324),uVar6);
      FUN_42059a14(param_1,*(undefined4 *)(param_1 + 0x324),uVar6);
      iVar4 = *(int *)(param_1 + 0x27c) - uVar6;
      uVar3 = *(int *)(param_1 + 0x33c) - uVar6;
      *(int *)(param_1 + 0x27c) = iVar4;
      *(uint *)(param_1 + 0x33c) = uVar3;
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar6;
      *(uint *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + uVar6;
      if (iVar4 != 0) {
        return;
      }
    }
    else {
      if (uVar5 <= uVar6) {
        uVar6 = uVar5;
      }
      FUN_42054d2c(param_1,*(undefined4 *)(param_1 + 0x31c),uVar6);
      FUN_42059a14(param_1,*(undefined4 *)(param_1 + 0x31c),uVar6);
      uVar5 = *(int *)(param_1 + 0x27c) - uVar6;
      uVar3 = *(int *)(param_1 + 0x33c) - uVar6;
      *(uint *)(param_1 + 0x27c) = uVar5;
      *(uint *)(param_1 + 0x33c) = uVar3;
      *(uint *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) - uVar6;
      *(uint *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + uVar6;
      if (uVar5 != 0) goto LAB_42059bf8;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x33c) < 8) goto LAB_42059c50;
    FUN_42058e78(param_1,&uStack_18,4);
    uVar2 = png_get_uint_31(param_1,&uStack_18);
    *(undefined4 *)(param_1 + 0x32c) = uVar2;
    FUN_42054d18(param_1);
    FUN_42061734(param_1,(int)register0x00000054 + -0x14);
    uVar5 = in_stack_ffffffec << 0x18 | (in_stack_ffffffec >> 8 & 0xff) << 0x10 |
            (in_stack_ffffffec >> 0x10 & 0xff) << 8 | in_stack_ffffffec >> 0x18;
    *(uint *)(param_1 + 0x264) = uVar5;
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x100;
    if (uVar5 != 0x49444154) {
      *(undefined4 *)(param_1 + 0x344) = 1;
      if (-1 < *(int *)(param_1 + 0x1c0) << 0x1c) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Not enough compressed data");
      }
      return;
    }
    uVar5 = *(uint *)(param_1 + 0x32c);
    *(uint *)(param_1 + 0x27c) = uVar5;
    if (uVar5 != 0) goto LAB_42059bf2;
LAB_42059bc8:
    uVar3 = *(uint *)(param_1 + 0x33c);
  }
  if (3 < uVar3) {
    FUN_420617cc(param_1,0);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) & 0xfffffeff | 8;
    return;
  }
LAB_42059c50:
  FUN_42058f84(param_1);
  return;
}
