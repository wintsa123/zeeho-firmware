// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、FUN_00045278、FUN_0003b5e4、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0003ef98，根据条件分支处理。
// 名称：FUN_0003eb50
// 地址：0x3eb50
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0003eb50(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  uVar9 = *(uint *)(param_1 + 0x34);
  uVar12 = *(uint *)(param_1 + 0x38);
  uVar8 = *(uint *)(param_1 + 0x914);
  uVar11 = uVar9 & 0xfffffffb;
  uVar5 = *(uint *)(param_1 + 0x10);
  if (((uVar11 - 0x141 < 2) || (uVar9 - 0x147 < 6)) || (uVar9 - 0x29 < 10)) {
LAB_0003ef98:
    if (0x17 < *(int *)(param_1 + 0x3c)) goto LAB_0003ebd4;
    if (*(int *)(param_1 + 0x40) <= *(int *)(param_1 + 0x3c)) {
      if (((1 < (uVar12 & 0xfffffffb) - 0x141) && (5 < uVar12 - 0x147)) && (9 < uVar12 - 0x29)) {
        if (uVar12 < 0x1f) {
          if (-1 < (int)((0x79f8060cU >> (uVar12 & 0xff)) << 0x1f)) goto LAB_0003efe8;
        }
        else if (3 < uVar12 - 0x3e) {
LAB_0003efe8:
          if ((3 < uVar12 - 0x123) && (1 < (uVar12 & 0xfffffeff) - 0x43)) {
            iVar3 = av_pix_fmt_desc_get(uVar12);
            if (iVar3 == 0) goto LAB_0003f986;
            uVar10 = ((*(byte *)(iVar3 + 7) ^ 0x20) & 0x3f) >> 5;
            goto LAB_0003ebd6;
          }
        }
      }
      goto LAB_0003ebd4;
    }
    uVar10 = 1;
  }
  else {
    if (uVar9 < 0x1f) {
      if (-1 < (int)((0x79f8060cU >> (uVar9 & 0xff)) << 0x1f)) goto LAB_0003eb9c;
      goto LAB_0003ef98;
    }
    if (uVar9 - 0x3e < 4) goto LAB_0003ef98;
LAB_0003eb9c:
    if ((uVar9 - 0x123 < 4) || ((uVar9 & 0xfffffeff) - 0x43 < 2)) goto LAB_0003ef98;
    iVar3 = av_pix_fmt_desc_get(uVar9);
    if (iVar3 == 0) goto LAB_0003f986;
    if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1a) < 0) goto LAB_0003ef98;
LAB_0003ebd4:
    uVar10 = 0;
  }
LAB_0003ebd6:
  uVar6 = uVar12 & 0xfffffffb;
  bVar14 = uVar12 == 0x23 || uVar12 == 0;
  if ((bVar14) && (uVar9 - 0x19 < 2)) {
    *(undefined4 *)(param_1 + 4) = 0x3e945;
LAB_0003f030:
    if ((uVar6 == 0) || (uVar12 == 0x23)) {
      if (uVar11 != 0x141) {
LAB_0003f71c:
        if (uVar11 != 0x142) {
LAB_0003ec0e:
          if ((5 < uVar9 - 0x147) && (9 < uVar9 - 0x29)) {
            if (uVar9 < 0x1f) {
              if (-1 < (int)((0x79f8060cU >> (uVar9 & 0xff)) << 0x1f)) goto LAB_0003ec36;
            }
            else if (3 < uVar9 - 0x3e) {
LAB_0003ec36:
              if ((3 < uVar9 - 0x123) && (1 < (uVar9 & 0xfffffeff) - 0x43)) {
                iVar3 = av_pix_fmt_desc_get(uVar9);
                if (iVar3 == 0) goto LAB_0003f986;
                if ((*(byte *)(iVar3 + 7) & 0x20) == 0) goto LAB_0003ec72;
              }
            }
          }
        }
      }
      if (((-1 < (int)(uVar8 << 0xd)) && (*(int *)(param_1 + 0x6dc4) - 1U < 2)) &&
         (-1 < (int)(uVar5 << 0x1f))) {
        uVar4 = FUN_00045278(param_1);
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
    }
LAB_0003ec72:
    if (uVar12 != 6) goto LAB_0003ec7a;
LAB_0003f086:
    if ((uVar9 == 0x23 || uVar9 == 0) && ((uVar8 & 0x80000) == 0 && (uVar5 & 3) == 0)) {
      *(undefined4 *)(param_1 + 4) = 0x3ea55;
    }
LAB_0003f0a4:
    if ((5 < uVar12 - 0x147) && (9 < uVar12 - 0x29)) {
      uVar5 = uVar12;
      if (uVar12 < 0x1f) goto LAB_0003ec9c;
      if (3 < uVar12 - 0x3e) goto LAB_0003f0d0;
    }
    goto LAB_0003ecae;
  }
  if (uVar9 != 0) goto LAB_0003f030;
  if (1 < uVar12 - 0x19) {
    if (uVar6 == 0) goto LAB_0003ec0e;
    if (uVar12 == 0x23) goto LAB_0003f71c;
    goto LAB_0003ec72;
  }
  *(undefined4 *)(param_1 + 4) = 0x3c2e5;
  if (uVar12 == 6) goto LAB_0003f086;
LAB_0003ec7a:
  if (uVar12 == 3) {
    if ((uVar9 == 0x23 || uVar9 == 0) && (-1 < (int)(uVar8 << 0xd))) {
      *(undefined4 *)(param_1 + 4) = 0x3ded9;
    }
    uVar5 = 3;
LAB_0003ec9c:
    if ((int)((0x79f8060cU >> (uVar12 & 0xff)) << 0x1f) < 0) {
LAB_0003ecae:
      bVar2 = 0;
      bVar7 = false;
      goto LAB_0003ecb6;
    }
LAB_0003f0d0:
    if ((uVar5 - 0x123 < 4) || ((uVar5 & 0xfffffeff) - 0x43 < 2)) goto LAB_0003ecae;
    iVar3 = av_pix_fmt_desc_get(uVar12);
    if (iVar3 == 0) goto LAB_0003f986;
    bVar2 = *(byte *)(iVar3 + 7) & 0x20;
    bVar7 = bVar2;
    if ((*(byte *)(iVar3 + 7) & 0x20) != 0) goto LAB_0003ecae;
LAB_0003ed10:
    bVar13 = uVar9 == 0x13d && uVar12 == 0x52;
    if (uVar9 != 0x13d || uVar12 != 0x52) goto LAB_0003ed2a;
LAB_0003ed38:
    *(undefined4 *)(param_1 + 4) = 0x3e6e1;
  }
  else {
    bVar7 = uVar12 == 0x145;
    if (uVar6 != 0x141) {
      if (uVar6 != 0x142) goto LAB_0003f0a4;
      goto LAB_0003ecae;
    }
    bVar2 = 1;
LAB_0003ecb6:
    if (((uVar11 - 0x141 < 2) || (uVar9 - 0x147 < 6)) || (uVar9 - 0x29 < 10)) {
LAB_0003f106:
      iVar3 = FUN_0003b5e4(param_1);
      if (iVar3 != 0) {
LAB_0003f112:
        if ((uVar10 == 0) || ((*(uint *)(param_1 + 0x914) & 0x11) != 0)) {
          *(undefined4 *)(param_1 + 4) = 0x3e0c1;
        }
      }
      goto LAB_0003ed10;
    }
    if (0x1e < uVar9) {
      if (3 < uVar9 - 0x3e) goto LAB_0003ece4;
      goto LAB_0003f106;
    }
    if (-1 < (int)((0x79f8060cU >> (uVar9 & 0xff)) << 0x1f)) {
LAB_0003ece4:
      if ((3 < uVar9 - 0x123) && (1 < (uVar9 & 0xfffffeff) - 0x43)) {
        iVar3 = av_pix_fmt_desc_get(uVar9);
        if (iVar3 == 0) {
LAB_0003f986:
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x298);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1a)) goto LAB_0003ed10;
      }
      goto LAB_0003f106;
    }
    iVar3 = FUN_0003b5e4(param_1);
    if (iVar3 != 0) goto LAB_0003f112;
LAB_0003ed2a:
    bVar13 = uVar12 == 0x52;
    if (uVar12 == 0x13d && uVar9 == 0x52) goto LAB_0003ed38;
  }
  if (bVar13) {
    iVar3 = av_pix_fmt_desc_get(0x52);
    if (iVar3 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x321);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (((1 < *(byte *)(iVar3 + 4)) && ((int)((uint)*(byte *)(iVar3 + 7) << 0x1b) < 0)) &&
       ((uVar9 - 2 < 2 || (uVar9 - 0x1b < 4)))) {
      *(undefined4 *)(param_1 + 4) = 0x3e511;
    }
    uVar5 = 0x52;
LAB_0003f6a2:
    bVar1 = false;
  }
  else {
    bVar13 = 0x43 < uVar12;
    if (uVar12 != 0x44) {
      bVar13 = uVar12 != 0x29;
    }
    bVar1 = uVar12 == 0x44;
    uVar5 = uVar12;
    if (((bVar13 && (uVar12 != 0x44 && uVar12 != 0x2a)) && (bVar1 = false, uVar12 != 0x43)) &&
       (3 < uVar12 - 0x123)) goto LAB_0003f6a2;
    if (((uVar9 - 0x53 < 6) || (uVar9 - 0x139 < 4)) || (uVar9 - 0x13e < 2)) {
      *(undefined4 *)(param_1 + 4) = 0x3c101;
    }
  }
  bVar13 = 0x57 < uVar12;
  if (uVar12 != 0x58) {
    bVar13 = uVar5 != 0x53;
  }
  if ((((!bVar13 || (uVar12 == 0x58 || uVar5 == 0x54)) || (uVar5 - 0x56 < 2)) ||
      ((uVar12 == 0x55 || ((uVar5 - 0x139 < 4 || (uVar5 - 0x13e < 2)))))) &&
     ((uVar9 - 0x29 < 2 || ((uVar9 - 0x43 < 2 || (uVar9 - 0x123 < 4)))))) {
    *(undefined4 *)(param_1 + 4) = 0x3bf85;
  }
  iVar3 = av_pix_fmt_desc_get(uVar12);
  if ((*(byte *)(iVar3 + 9) & 0x78) == 0x38) {
    iVar3 = av_pix_fmt_desc_get(uVar12);
    if (iVar3 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x328);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(byte *)(iVar3 + 7) & 0x30) != 0x20 || uVar9 != 0x52) goto LAB_0003edf0;
    *(undefined4 *)(param_1 + 4) = 0x3e29d;
    if (bVar2 == 0) goto LAB_0003edf6;
    bVar13 = false;
    uVar8 = 0x52;
LAB_0003f6c0:
    if (1 < uVar8 - 0x143) {
      av_log(param_1,0x10,"unsupported bayer conversion\n");
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libswscale/swscale_unscaled.c",0x677);
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_0003f750:
    if (uVar12 != 0x146) {
      bVar13 = false;
    }
    if (bVar13) goto LAB_0003ee34;
LAB_0003ee24:
    if ((uVar12 == 0x148 && uVar9 == 0x147) || (uVar12 == 0x147 && uVar9 == 0x148))
    goto LAB_0003ee34;
LAB_0003f182:
    if (((((((uVar12 == 0x14a && uVar9 == 0x149) ||
            ((uVar12 == 0x149 && uVar9 == 0x14a || (uVar12 == 0x14c && uVar9 == 0x14b)))) ||
           (uVar12 == 0x14b && uVar9 == 0x14c)) ||
          ((((uVar12 == 0x41 && uVar9 == 0x40 || (uVar12 == 0x40 && uVar9 == 0x41)) ||
            ((uVar12 == 0x43 && (uVar9 == 0x44)))) || ((uVar9 == 0x43 && (bVar1)))))) ||
         (((uVar12 == 0x125 && (uVar9 == 0x126)) ||
          (((uVar12 == 0x126 && (uVar9 == 0x125)) || ((uVar12 == 0x31 && (uVar9 == 0x32)))))))) ||
        (((((((uVar12 == 0x32 && (uVar9 == 0x31)) || ((uVar12 == 0x2f && (uVar9 == 0x30)))) ||
            (((((uVar12 == 0x30 && (uVar9 == 0x2f)) || ((uVar12 == 0x1f && (uVar9 == 0x20)))) ||
              (((uVar12 == 0x20 && (uVar9 == 0x1f)) || ((uVar12 == 0x79 && (uVar9 == 0x7a)))))) ||
             ((((uVar12 == 0x7a && (uVar9 == 0x79)) || ((uVar12 == 0x53 && (uVar9 == 0x54)))) ||
              ((uVar12 == 0x54 && (uVar9 == 0x53)))))))) || ((uVar12 == 0x55 && (uVar9 == 0x56))))
          || (((((((uVar12 == 0x56 && (uVar9 == 0x55)) || ((uVar12 == 0x139 && (uVar9 == 0x13a))))
                 || ((uVar12 == 0x13a && (uVar9 == 0x139)))) ||
                (((uVar12 == 0x13b && (uVar9 == 0x13c)) ||
                 ((((uVar12 == 0x13c && (uVar9 == 0x13b)) || ((uVar12 == 0x57 && (uVar9 == 0x58))))
                  || ((uVar9 == 0x57 && (uVar12 == 0x58)))))))) ||
               ((uVar12 == 0x13e && (uVar9 == 0x13f)))) ||
              (((((((uVar12 == 0x13f && (uVar9 == 0x13e)) || ((uVar12 == 0x3f && (uVar9 == 0x3e))))
                  || ((uVar12 == 0x3e && (uVar9 == 0x3f)))) || ((uVar12 == 0x29 && (uVar9 == 0x2a)))
                 ) || (((uVar12 == 0x2a && (uVar9 == 0x29)) ||
                       ((uVar12 == 0x123 && (uVar9 == 0x124)))))) ||
               ((uVar12 == 0x124 && (uVar9 == 0x123)))))))) ||
         ((((uVar12 == 0x2d && (uVar9 == 0x2e)) ||
           ((((uVar12 == 0x2e && (uVar9 == 0x2d)) || ((uVar12 == 0x2b && (uVar9 == 0x2c)))) ||
            ((((uVar12 == 0x2c && (uVar9 == 0x2b)) || ((uVar12 == 0x6f && (uVar9 == 0x6e)))) ||
             ((((uVar12 == 0x6e && (uVar9 == 0x6f)) || ((uVar12 == 0x45 && (uVar9 == 0x46)))) ||
              ((uVar12 == 0x46 && (uVar9 == 0x45)))))))))) ||
          (((((uVar12 == 0x47 && (uVar9 == 0x48)) ||
             ((((((uVar12 == 0x48 && (uVar9 == 0x47)) || ((uVar12 == 0x12d && (uVar9 == 0x12e)))) ||
                ((uVar12 == 0x12e && (uVar9 == 0x12d)))) || ((uVar12 == 0x12f && (uVar9 == 0x130))))
              || (((uVar12 == 0x130 && (uVar9 == 0x12f)) || ((uVar12 == 0x37 && (uVar9 == 0x36))))))
             )) || (((uVar12 == 0x36 && (uVar9 == 0x37)) || ((uVar12 == 0x4f && (uVar9 == 0x50))))))
           || ((((((((uVar12 == 0x50 && (uVar9 == 0x4f)) || ((uVar12 == 0x49 && (uVar9 == 0x4a))))
                   || ((uVar12 == 0x4a && (uVar9 == 0x49)))) ||
                  ((uVar12 == 0x131 && (uVar9 == 0x132)))) ||
                 (((uVar12 == 0x132 && (uVar9 == 0x131)) || ((uVar12 == 0x133 && (uVar9 == 0x134))))
                 )) || (((uVar12 == 0x134 && (uVar9 == 0x133)) ||
                        ((uVar12 == 0x39 && (uVar9 == 0x38)))))) ||
               (((((uVar12 == 0x38 && (uVar9 == 0x39)) || ((uVar12 == 0x4b && (uVar9 == 0x4c)))) ||
                 (((uVar12 == 0x4c && (uVar9 == 0x4b)) || ((uVar12 == 0x4d && (uVar9 == 0x4e))))))
                || ((((uVar12 == 0x4e && (uVar9 == 0x4d)) || ((uVar12 == 0x135 && (uVar9 == 0x136)))
                     ) || ((uVar12 == 0x136 && (uVar9 == 0x135)))))))))))))))) ||
       (((uVar12 == 0x137 && (uVar9 == 0x138)) ||
        ((((uVar12 == 0x138 && (uVar9 == 0x137)) || ((uVar12 == 0x3b && (uVar9 == 0x3a)))) ||
         ((uVar12 == 0x3a && (uVar9 == 0x3b)))))))) goto LAB_0003ee34;
  }
  else {
LAB_0003edf0:
    if (bVar2 == 0) {
LAB_0003edf6:
      if (((uVar5 - 0x142 < 9) && ((int)((0x197U >> (uVar5 - 0x142 & 0xff)) << 0x1f) < 0)) ||
         ((uVar5 - 0x147 & 0xfffffffa) == 0)) goto joined_r0x0003f174;
      goto LAB_0003ee24;
    }
joined_r0x0003f174:
    if (uVar9 == 2) {
      *(undefined1 **)(param_1 + 4) = &LAB_0003b244_1;
      goto LAB_0003f182;
    }
    if (uVar9 == 0) {
      *(undefined4 *)(param_1 + 4) = 0x3b3e5;
      goto LAB_0003ee24;
    }
    bVar13 = uVar9 == 0x145;
    if (1 < uVar11 - 0x141) {
      uVar8 = uVar9;
      if (5 < uVar9 - 0x147) goto LAB_0003f6c0;
      goto LAB_0003f750;
    }
    if (uVar12 != 0x146 || !bVar13) {
      if (uVar9 == 0x146) {
        bVar7 = bVar7 & 1;
      }
      else {
        bVar7 = 0;
      }
      if (bVar7 == 0) goto LAB_0003ee24;
    }
LAB_0003ee34:
    *(undefined4 *)(param_1 + 4) = 0x35715;
  }
  iVar3 = av_pix_fmt_desc_get(uVar12);
  if (iVar3 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x337)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((*(byte *)(iVar3 + 7) & 0x42) != 0) && ((uVar9 - 2 < 2 || (uVar9 - 0x1b < 4)))) {
    *(undefined4 *)(param_1 + 4) = 0x3df79;
  }
  if (uVar12 == 4) {
    if (uVar9 == 1) {
      *(undefined4 *)(param_1 + 4) = 0x35505;
    }
    else if (uVar9 == 0x11) {
      *(undefined4 *)(param_1 + 4) = 0x35551;
    }
LAB_0003f57e:
    if (((uVar12 == uVar9) || (uVar9 == 0 && uVar12 == 0x23)) || (uVar9 == 0x23 && uVar12 == 0))
    goto LAB_0003f582;
  }
  else if ((*(uint *)(param_1 + 0x914) & 0x11) != 0 && bVar14) {
    if (uVar9 == 1) {
      *(undefined4 *)(param_1 + 4) = 0x3546d;
    }
    else {
      if (uVar9 != 0x11) goto LAB_0003ee88;
      *(undefined4 *)(param_1 + 4) = 0x354b9;
    }
    if (uVar12 != 1) goto LAB_0003f5e6;
LAB_0003eea2:
    if (uVar12 != 1 || uVar9 != 4) goto LAB_0003f57e;
    *(undefined4 *)(param_1 + 4) = 0x3559d;
  }
  else {
LAB_0003ee88:
    if (uVar12 == 1) {
      if (uVar9 == 0x23 || uVar9 == 0) {
        *(undefined4 *)(param_1 + 4) = 0x3de31;
      }
      goto LAB_0003eea2;
    }
LAB_0003f5e6:
    if (uVar12 != 0x11) goto LAB_0003f57e;
    if (uVar9 == 0x23 || uVar9 == 0) {
      *(undefined4 *)(param_1 + 4) = 0x3dd89;
    }
    if (uVar9 == 4) {
      *(undefined4 *)(param_1 + 4) = 0x35609;
    }
    else if (uVar9 == 0x11) goto LAB_0003f582;
  }
  iVar3 = av_pix_fmt_desc_get(uVar12);
  if (iVar3 == 0) goto LAB_0003f920;
  if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1b) < 0) {
    iVar3 = av_pix_fmt_desc_get(uVar12);
    if (iVar3 == 0) goto LAB_0003f95c;
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1a)) && (1 < *(byte *)(iVar3 + 4))) {
      if (uVar9 == 0x42 || uVar9 == 8) {
        bVar14 = 0x41 < uVar9;
        if (uVar9 != 0x42) {
          bVar14 = uVar9 != 0x79;
        }
        if (bVar14 && (uVar9 != 0x42 && uVar9 != 0x7a)) goto LAB_0003f582;
      }
      else if (uVar9 - 0x1f < 2) goto LAB_0003f582;
    }
  }
  iVar3 = av_pix_fmt_desc_get(uVar9);
  if (iVar3 == 0) goto LAB_0003f920;
  if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1b) < 0) {
    iVar3 = av_pix_fmt_desc_get(uVar9);
    if (iVar3 == 0) goto LAB_0003f95c;
    if ((-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1a)) && (1 < *(byte *)(iVar3 + 4))) {
      if (uVar12 == 0x42 || uVar12 == 8) {
        bVar14 = 0x41 < uVar12;
        if (uVar12 != 0x42) {
          bVar14 = uVar5 != 0x79;
        }
        if (bVar14 && (uVar12 != 0x42 && uVar5 != 0x7a)) goto LAB_0003f582;
      }
      else if (uVar5 - 0x1f < 2) goto LAB_0003f582;
    }
  }
  if (uVar9 == 0x42 || uVar9 == 8) {
    bVar14 = 0x41 < uVar9;
    if (uVar9 != 0x42) {
      bVar14 = uVar9 != 0x79;
    }
    if (bVar14 && (uVar9 != 0x42 && uVar9 != 0x7a)) goto LAB_0003f7ca;
  }
  else if (uVar9 - 0x1f < 2) {
LAB_0003f7ca:
    if (uVar12 == 0x42 || uVar12 == 8) {
      bVar14 = 0x41 < uVar12;
      if (uVar12 != 0x42) {
        bVar14 = uVar5 != 0x79;
      }
      if (bVar14 && (uVar12 != 0x42 && uVar5 != 0x7a)) goto LAB_0003f582;
    }
    else if (uVar5 - 0x1f < 2) goto LAB_0003f582;
  }
  iVar3 = av_pix_fmt_desc_get(uVar12);
  if (iVar3 == 0) {
LAB_0003f920:
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x291)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1b)) {
    return;
  }
  iVar3 = av_pix_fmt_desc_get(uVar12);
  if (iVar3 != 0) {
    if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1a) < 0) {
      return;
    }
    if (*(byte *)(iVar3 + 4) < 2) {
      return;
    }
    iVar3 = av_pix_fmt_desc_get(uVar9);
    if (iVar3 == 0) goto LAB_0003f920;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 7) << 0x1b)) {
      return;
    }
    iVar3 = av_pix_fmt_desc_get(uVar9);
    if (iVar3 != 0) {
      if ((int)((uint)*(byte *)(iVar3 + 7) << 0x1a) < 0) {
        return;
      }
      if (*(byte *)(iVar3 + 4) < 2) {
        return;
      }
      if (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x4c)) {
        return;
      }
      if (*(int *)(param_1 + 0x58) != *(int *)(param_1 + 0x50)) {
        return;
      }
      if (uVar9 - 0x19 < 2) {
        return;
      }
      if (uVar5 - 0x19 < 2) {
        return;
      }
LAB_0003f582:
      uVar5 = *(uint *)(param_1 + 0x38);
      if (1 < uVar5 - 0x79 &&
          ((uVar5 & 0xffffffef) != 1 && (uVar5 != 0x42 && (uVar5 != 0x77 && uVar5 != 0xb)))) {
        if (uVar5 - 0x29 < 0x1c) {
          uVar8 = 0xde003ffU >> (uVar5 - 0x29 & 0xff) & 1;
        }
        else {
          uVar8 = 0;
          if (uVar5 < 0x1f) {
            uVar8 = 0x79f8060cU >> (uVar5 & 0xff) & 1;
          }
        }
        if (uVar5 - 0x123 < 4) {
          uVar8 = 1;
        }
        if (uVar8 == 0) {
          *(undefined4 *)(param_1 + 4) = 0x3c405;
          return;
        }
      }
      *(undefined4 *)(param_1 + 4) = 0x3c259;
      return;
    }
  }
LAB_0003f95c:
  av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x28a);
                    /* WARNING: Subroutine does not return */
  abort();
}
