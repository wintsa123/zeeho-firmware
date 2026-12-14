// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5448、av_log，使用字符串 "PTL information too short "，并访问全局量 LAB_001c5940，根据条件分支处理。
// 名称：FUN_001c5680
// 地址：0x1c5680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c5680(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  iVar11 = param_1 + 4;
  iVar9 = *(int *)(param_1 + 0x88);
  iVar2 = FUN_001c5448(iVar11,iVar9,param_2);
  if ((iVar2 < 0) || (uVar7 = *(uint *)(iVar9 + 0xd4), (int)(*(int *)(iVar9 + 0xd8) - uVar7) < 0x18)
     ) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"PTL information too short\n");
    return 0xffffffff;
  }
  iVar2 = *(int *)(iVar9 + 0xcc);
  uVar5 = *(uint *)(iVar9 + 0xdc);
  iVar10 = param_3 + -1;
  uVar4 = *(uint *)(iVar2 + (uVar7 >> 3));
  uVar6 = uVar7 + 8;
  if (uVar5 <= uVar7 + 8) {
    uVar6 = uVar5;
  }
  *(uint *)(iVar9 + 0xd4) = uVar6;
  *(char *)(param_2 + 0x23) =
       (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
  if (iVar10 < 1) {
    if (param_3 < 2) {
      return 0;
    }
    uVar7 = uVar6 + 2;
    if (uVar5 <= uVar6 + 2) {
      uVar7 = uVar5;
    }
    uVar6 = uVar7 + 2;
    if (uVar5 <= uVar7 + 2) {
      uVar6 = uVar5;
    }
    if (param_3 == 7) {
      *(uint *)(iVar9 + 0xd4) = uVar6;
      return 0;
    }
LAB_001c5940:
    uVar7 = uVar6 + 2;
    if (uVar5 <= uVar6 + 2) {
      uVar7 = uVar5;
    }
    if (param_3 != 6) {
      uVar6 = uVar7 + 2;
      if (uVar5 <= uVar7 + 2) {
        uVar6 = uVar5;
      }
      uVar7 = uVar6;
      if (param_3 != 5) {
        uVar7 = uVar6 + 2;
        if (uVar5 <= uVar6 + 2) {
          uVar7 = uVar5;
        }
        if (param_3 != 4) {
          uVar6 = uVar7 + 2;
          if (uVar5 <= uVar7 + 2) {
            uVar6 = uVar5;
          }
          uVar7 = uVar6;
          if (param_3 != 3) {
            uVar4 = uVar6 + 2;
            if (uVar5 <= uVar6 + 2) {
              uVar4 = uVar5;
            }
            uVar7 = uVar4;
            if ((param_3 != 2) && (uVar7 = uVar4 + 2, uVar5 <= uVar4 + 2)) {
              uVar7 = uVar5;
            }
          }
        }
      }
    }
    *(uint *)(iVar9 + 0xd4) = uVar7;
    if (iVar10 < 1) {
      return 0;
    }
  }
  else {
    uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
    if ((int)uVar6 < (int)uVar5) {
      uVar4 = uVar6 + 1;
      *(uint *)(iVar9 + 0xd4) = uVar4;
      *(undefined1 *)(param_2 + 0x140) = uVar3;
      uVar7 = uVar4;
      if ((int)uVar4 < (int)uVar5) {
        uVar7 = uVar6 + 2;
      }
      uVar6 = uVar7;
      bVar1 = *(byte *)(iVar2 + (uVar4 >> 3));
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0x147) = (char)(((uint)bVar1 << (uVar4 & 7) & 0xff) >> 7);
      if (iVar10 != 1) goto LAB_001c5720;
LAB_001c5916:
      if (1 < param_3) {
        uVar7 = uVar6 + 2;
        if (uVar5 <= uVar6 + 2) {
          uVar7 = uVar5;
        }
        if (param_3 == 8) {
LAB_001c58dc:
          *(uint *)(iVar9 + 0xd4) = uVar7;
        }
        else {
          uVar6 = uVar7 + 2;
          if (uVar5 <= uVar7 + 2) {
            uVar6 = uVar5;
          }
          if (param_3 != 7) goto LAB_001c5940;
          *(uint *)(iVar9 + 0xd4) = uVar6;
        }
      }
    }
    else {
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x140) = uVar3;
      bVar1 = *(byte *)(iVar2 + (uVar6 >> 3));
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0x147) = (char)(((uint)bVar1 << (uVar6 & 7) & 0xff) >> 7);
      if (iVar10 == 1) goto LAB_001c5916;
LAB_001c5720:
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x141) = uVar3;
        uVar12 = uVar4 & 7;
        uVar7 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar7) << uVar12 & 0xff) >> 7);
        uVar6 = uVar4;
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x141) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x148) = uVar3;
      if (iVar10 == 2) goto LAB_001c5916;
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x142) = uVar3;
        uVar12 = uVar4 & 7;
        uVar7 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar7) << uVar12 & 0xff) >> 7);
        uVar6 = uVar4;
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x142) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x149) = uVar3;
      if (iVar10 == 3) goto LAB_001c5916;
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x143) = uVar3;
        uVar12 = uVar4 & 7;
        uVar7 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar7) << uVar12 & 0xff) >> 7);
        uVar6 = uVar4;
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x143) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x14a) = uVar3;
      if (iVar10 == 4) goto LAB_001c5916;
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x144) = uVar3;
        uVar7 = uVar4 & 7;
        uVar12 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar12) << uVar7 & 0xff) >> 7);
        uVar6 = uVar4;
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x144) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x14b) = uVar3;
      if (iVar10 == 5) goto LAB_001c5916;
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x145) = uVar3;
        uVar12 = uVar4 & 7;
        uVar7 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar7) << uVar12 & 0xff) >> 7);
        uVar6 = uVar4;
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x145) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(undefined1 *)(param_2 + 0x14c) = uVar3;
      if (iVar10 == 6) goto LAB_001c5916;
      uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar4 = uVar6 + 1;
        *(uint *)(iVar9 + 0xd4) = uVar4;
        *(undefined1 *)(param_2 + 0x146) = uVar3;
        uVar12 = uVar4 & 7;
        uVar7 = uVar4 >> 3;
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar6 + 2;
        }
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + uVar7) << uVar12 & 0xff) >> 7);
      }
      else {
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(undefined1 *)(param_2 + 0x146) = uVar3;
        uVar3 = (undefined1)(((uint)*(byte *)(iVar2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7);
        uVar4 = uVar6;
      }
      *(uint *)(iVar9 + 0xd4) = uVar4;
      *(undefined1 *)(param_2 + 0x14d) = uVar3;
      if (1 < param_3) {
        uVar7 = uVar4 + 2;
        if (uVar5 <= uVar4 + 2) {
          uVar7 = uVar5;
        }
        goto LAB_001c58dc;
      }
    }
  }
  if ((*(char *)(param_2 + 0x140) != '\0') &&
     (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0x28), iVar2 < 0)) {
LAB_001c5bce:
    av_log(*(undefined4 *)(param_1 + 4),0x10,"PTL information for sublayer %i too short\n");
    return 0xffffffff;
  }
  if (*(char *)(param_2 + 0x147) != '\0') {
    uVar7 = *(uint *)(iVar9 + 0xd4);
    if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
      uVar8 = 0;
      goto LAB_001c5c28;
    }
    uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
    uVar6 = uVar7 + 8;
    if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
      uVar6 = *(uint *)(iVar9 + 0xdc);
    }
    *(uint *)(iVar9 + 0xd4) = uVar6;
    *(char *)(param_2 + 0x4b) =
         (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
  }
  if (1 < iVar10) {
    if ((*(char *)(param_2 + 0x141) != '\0') &&
       (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0x50), iVar2 < 0))
    goto LAB_001c5bce;
    if (*(char *)(param_2 + 0x148) != '\0') {
      uVar7 = *(uint *)(iVar9 + 0xd4);
      if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
        uVar8 = 1;
        goto LAB_001c5c28;
      }
      uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
      uVar6 = uVar7 + 8;
      if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
        uVar6 = *(uint *)(iVar9 + 0xdc);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0x73) =
           (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
    }
    if (iVar10 == 2) {
      return 0;
    }
    if ((*(char *)(param_2 + 0x142) != '\0') &&
       (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0x78), iVar2 < 0))
    goto LAB_001c5bce;
    if (*(char *)(param_2 + 0x149) != '\0') {
      uVar7 = *(uint *)(iVar9 + 0xd4);
      if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
        uVar8 = 2;
        goto LAB_001c5c28;
      }
      uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
      uVar6 = uVar7 + 8;
      if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
        uVar6 = *(uint *)(iVar9 + 0xdc);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0x9b) =
           (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
    }
    if (iVar10 == 3) {
      return 0;
    }
    if ((*(char *)(param_2 + 0x143) != '\0') &&
       (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0xa0), iVar2 < 0))
    goto LAB_001c5bce;
    if (*(char *)(param_2 + 0x14a) != '\0') {
      uVar7 = *(uint *)(iVar9 + 0xd4);
      if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
        uVar8 = 3;
        goto LAB_001c5c28;
      }
      uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
      uVar6 = uVar7 + 8;
      if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
        uVar6 = *(uint *)(iVar9 + 0xdc);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0xc3) =
           (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
    }
    if (iVar10 == 4) {
      return 0;
    }
    if ((*(char *)(param_2 + 0x144) != '\0') &&
       (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 200), iVar2 < 0))
    goto LAB_001c5bce;
    if (*(char *)(param_2 + 0x14b) != '\0') {
      uVar7 = *(uint *)(iVar9 + 0xd4);
      if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
        uVar8 = 4;
        goto LAB_001c5c28;
      }
      uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
      uVar6 = uVar7 + 8;
      if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
        uVar6 = *(uint *)(iVar9 + 0xdc);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0xeb) =
           (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
    }
    if (iVar10 == 5) {
      return 0;
    }
    if ((*(char *)(param_2 + 0x145) != '\0') &&
       (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0xf0), iVar2 < 0))
    goto LAB_001c5bce;
    if (*(char *)(param_2 + 0x14c) != '\0') {
      uVar7 = *(uint *)(iVar9 + 0xd4);
      if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
        uVar8 = 5;
        goto LAB_001c5c28;
      }
      uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
      uVar6 = uVar7 + 8;
      if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
        uVar6 = *(uint *)(iVar9 + 0xdc);
      }
      *(uint *)(iVar9 + 0xd4) = uVar6;
      *(char *)(param_2 + 0x113) =
           (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
    }
    if (iVar10 != 6) {
      if ((*(char *)(param_2 + 0x146) != '\0') &&
         (iVar2 = FUN_001c5448(iVar11,*(undefined4 *)(param_1 + 0x88),param_2 + 0x118), iVar2 < 0))
      goto LAB_001c5bce;
      if (*(char *)(param_2 + 0x14d) != '\0') {
        uVar7 = *(uint *)(iVar9 + 0xd4);
        if ((int)(*(int *)(iVar9 + 0xd8) - uVar7) < 8) {
          uVar8 = 6;
LAB_001c5c28:
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Not enough data for sublayer %i level_idc\n",
                 uVar8);
          return 0xffffffff;
        }
        uVar4 = *(uint *)(*(int *)(iVar9 + 0xcc) + (uVar7 >> 3));
        uVar6 = uVar7 + 8;
        if (*(uint *)(iVar9 + 0xdc) <= uVar7 + 8) {
          uVar6 = *(uint *)(iVar9 + 0xdc);
        }
        *(uint *)(iVar9 + 0xd4) = uVar6;
        *(char *)(param_2 + 0x13b) =
             (char)(((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18) << (uVar7 & 7)) >> 0x18);
      }
    }
  }
  return 0;
}
