// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d146f4、LAB_ram_02d14ad4，根据条件分支处理，包含循环遍历，使用常量 0x7ff、0xfffff、0xff7fffff。
// 名称：FUN_ram_02d1445c
// 地址：0x2d1445c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d1445c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  uVar7 = param_2 >> 0x1f;
  uVar13 = param_3 >> 0x1d;
  uVar3 = param_1 >> 0x1d;
  uVar10 = param_4 >> 0x14 & 0x7ff;
  uVar12 = param_2 >> 0x14 & 0x7ff;
  uVar4 = uVar3 | (param_2 & 0xfffff) << 3;
  uVar2 = param_1 * 8;
  uVar11 = param_4 >> 0x1f;
  uVar14 = (param_4 & 0xfffff) << 3 | uVar13;
  uVar6 = param_3 * 8;
  if ((uVar10 != 0x7ff) || (uVar14 == 0 && uVar6 == 0)) {
    uVar11 = uVar11 ^ 1;
  }
  if (uVar7 == uVar11) {
    uVar11 = uVar12 - uVar10;
    if ((int)uVar11 < 1) {
      if (uVar11 == 0) {
        uVar11 = uVar12 + 1;
        if ((uVar11 & 0x7ff) < 2) {
          if (uVar12 == 0) {
            if (uVar4 == 0 && uVar2 == 0) {
              uVar2 = uVar6;
              uVar4 = uVar14;
            }
            else if (uVar14 != 0 || uVar6 != 0) {
              uVar3 = uVar6 + uVar2;
              uVar13 = uVar4 + uVar14 + (uint)(uVar3 < uVar2);
              if ((uVar13 >> 0x17 & 1) == 0) goto LAB_ram_02d146f4;
              uVar2 = uVar3;
              uVar4 = uVar13 & 0xff7fffff;
              uVar12 = 1;
            }
          }
          else {
            if (uVar4 == 0 && uVar2 == 0) goto LAB_ram_02d14ad4;
            uVar12 = 0x7ff;
            if (uVar14 != 0 || uVar6 != 0) {
              uVar4 = param_1 & 0x1fffffff | uVar3 << 0x1d;
              uVar12 = param_2 & 0xfffff;
              if (((param_2 & 0x80000) != 0) && ((param_4 & 0x80000) == 0)) {
                uVar4 = uVar13 << 0x1d | param_3 & 0x1fffffff;
                uVar12 = param_4 & 0xfffff;
              }
              goto LAB_ram_02d14a68;
            }
          }
        }
        else {
          if (uVar11 == 0x7ff) {
            uVar12 = 0x7ff;
            uVar13 = 0;
            uVar3 = 0;
            goto LAB_ram_02d1460c;
          }
          uVar12 = uVar4 + uVar14 + (uint)(uVar6 + uVar2 < uVar2);
          uVar2 = uVar12 * -0x80000000 | uVar6 + uVar2 >> 1;
          uVar4 = uVar12 >> 1;
          uVar12 = uVar11;
        }
      }
      else {
        if (uVar12 == 0) {
          if (uVar4 == 0 && uVar2 == 0) {
            uVar2 = uVar6;
            uVar4 = uVar14;
            uVar12 = uVar10;
            goto LAB_ram_02d144b8;
          }
          uVar11 = ~uVar11;
          if (uVar11 == 0) {
            uVar3 = uVar2 + uVar6;
            uVar13 = uVar4 + uVar14 + (uint)(uVar3 < uVar6);
            uVar12 = uVar10;
            goto LAB_ram_02d1466c;
          }
          if (uVar10 != 0x7ff) goto LAB_ram_02d149c0;
        }
        else if (uVar10 != 0x7ff) {
          uVar11 = -uVar11;
          uVar4 = uVar4 | 0x800000;
LAB_ram_02d149c0:
          if ((int)uVar11 < 0x39) {
            if ((int)uVar11 < 0x20) {
              uVar3 = uVar4 << (0x20 - uVar11 & 0x1f) | uVar2 >> (uVar11 & 0x1f) |
                      (uint)(uVar2 << (0x20 - uVar11 & 0x1f) != 0);
              uVar12 = uVar4 >> (uVar11 & 0x1f);
            }
            else {
              iVar9 = 0;
              if (uVar11 != 0x20) {
                iVar9 = uVar4 << (0x40 - uVar11 & 0x1f);
              }
              uVar3 = (uint)(iVar9 != 0 || uVar2 != 0) | uVar4 >> (uVar11 & 0x1f);
              uVar12 = 0;
            }
          }
          else {
            uVar12 = 0;
            uVar3 = (uint)(uVar2 != 0 || uVar4 != 0);
          }
          uVar3 = uVar3 + uVar6;
          uVar13 = uVar12 + uVar14 + (uint)(uVar3 < uVar6);
          uVar12 = uVar10;
          goto LAB_ram_02d1466c;
        }
LAB_ram_02d14ad4:
        uVar2 = uVar6;
        uVar4 = uVar14;
        uVar12 = 0x7ff;
      }
    }
    else if (uVar10 == 0) {
      if (uVar14 != 0 || uVar6 != 0) {
        uVar11 = uVar11 - 1;
        if (uVar11 == 0) {
          uVar3 = uVar6 + uVar2;
          uVar13 = uVar4 + uVar14 + (uint)(uVar3 < uVar2);
          goto LAB_ram_02d1466c;
        }
        if (uVar12 != 0x7ff) goto LAB_ram_02d14648;
      }
    }
    else if (uVar12 != 0x7ff) {
      uVar14 = uVar14 | 0x800000;
LAB_ram_02d14648:
      if ((int)uVar11 < 0x39) {
        if ((int)uVar11 < 0x20) {
          uVar3 = (uint)(uVar6 << (0x20 - uVar11 & 0x1f) != 0) |
                  uVar14 << (0x20 - uVar11 & 0x1f) | uVar6 >> (uVar11 & 0x1f);
          uVar10 = uVar14 >> (uVar11 & 0x1f);
        }
        else {
          if (uVar11 == 0x20) {
            iVar9 = 0;
          }
          else {
            iVar9 = uVar14 << (0x40 - uVar11 & 0x1f);
          }
          uVar10 = 0;
          uVar3 = (uint)(uVar6 != 0 || iVar9 != 0) | uVar14 >> (uVar11 & 0x1f);
        }
      }
      else {
        uVar3 = (uint)(uVar14 != 0 || uVar6 != 0);
        uVar10 = 0;
      }
      uVar3 = uVar3 + uVar2;
      uVar13 = uVar4 + uVar10 + (uint)(uVar3 < uVar2);
LAB_ram_02d1466c:
      if ((uVar13 >> 0x17 & 1) == 0) goto LAB_ram_02d146f4;
      uVar12 = uVar12 + 1;
      if (uVar12 == 0x7ff) {
LAB_ram_02d14920:
        uVar13 = 0;
        uVar3 = 0;
        goto LAB_ram_02d1460c;
      }
      uVar2 = uVar3 & 1 | uVar3 >> 1 | uVar13 << 0x1f;
      uVar4 = (uVar13 & 0xff7fffff) >> 1;
    }
    goto LAB_ram_02d144b8;
  }
  uVar8 = uVar12 - uVar10;
  if ((int)uVar8 < 1) {
    if (uVar8 == 0) {
      if ((uVar12 + 1 & 0x7ff) < 2) {
        if (uVar12 == 0) {
          if (uVar4 == 0 && uVar2 == 0) {
            if (uVar14 == 0 && uVar6 == 0) {
LAB_ram_02d1491e:
              uVar7 = 0;
              goto LAB_ram_02d14920;
            }
            uVar2 = uVar6;
            uVar4 = uVar14;
            uVar7 = uVar11;
          }
          else if (uVar14 != 0 || uVar6 != 0) {
            uVar3 = uVar2 + param_3 * -8;
            uVar13 = (uVar4 - uVar14) - (uint)(uVar2 < uVar3);
            if ((uVar13 >> 0x17 & 1) == 0) {
              if (uVar13 != 0 || uVar3 != 0) goto LAB_ram_02d146f4;
              goto LAB_ram_02d1491e;
            }
            uVar2 = uVar6 + param_1 * -8;
            uVar4 = (uVar14 - uVar4) - (uint)(uVar6 < uVar2);
            uVar7 = uVar11;
          }
        }
        else if (uVar4 == 0 && uVar2 == 0) {
          uVar12 = 0x7ff;
          if (uVar14 == 0 && uVar6 == 0) {
            uVar7 = 0;
            uVar13 = 0x7fffff;
            uVar3 = 0xfffffff8;
            goto LAB_ram_02d1460c;
          }
          uVar2 = uVar6;
          uVar4 = uVar14;
          uVar7 = uVar11;
        }
        else {
          uVar12 = 0x7ff;
          if (uVar14 != 0 || uVar6 != 0) {
            uVar4 = param_1 & 0x1fffffff | uVar3 << 0x1d;
            uVar12 = param_2 & 0xfffff;
            if ((param_2 & 0x80000) != 0) {
              if ((param_4 & 0x80000) == 0) {
                uVar4 = uVar13 << 0x1d | param_3 & 0x1fffffff;
                uVar12 = param_4 & 0xfffff;
                uVar7 = uVar11;
              }
            }
LAB_ram_02d14a68:
            uVar2 = uVar4 << 3;
            uVar4 = uVar4 >> 0x1d | uVar12 << 3;
            uVar12 = 0x7ff;
          }
        }
      }
      else {
        uVar3 = uVar2 + param_3 * -8;
        uVar13 = (uVar4 - uVar14) - (uint)(uVar2 < uVar3);
        if ((uVar13 >> 0x17 & 1) == 0) {
          if (uVar13 != 0 || uVar3 != 0) goto LAB_ram_02d14594;
          uVar7 = 0;
          uVar13 = 0;
          uVar3 = 0;
          uVar12 = 0;
          goto LAB_ram_02d1460c;
        }
        uVar3 = uVar6 + param_1 * -8;
        uVar13 = (uVar14 - uVar4) - (uint)(uVar6 < uVar3);
        uVar7 = uVar11;
LAB_ram_02d14594:
        iVar9 = 0;
        for (uVar2 = uVar13; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          iVar9 = iVar9 + 1;
        }
        if (uVar13 == 0) {
          iVar9 = 0;
          for (uVar2 = uVar3; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
            iVar9 = iVar9 + 1;
          }
          iVar9 = iVar9 + 0x20;
        }
        uVar11 = iVar9 - 8;
        if ((int)uVar11 < 0x20) {
          uVar4 = uVar13 << (uVar11 & 0x1f) | uVar3 >> (0x28U - iVar9 & 0x1f);
          uVar2 = uVar3 << (uVar11 & 0x1f);
        }
        else {
          uVar4 = uVar3 << (iVar9 - 0x28U & 0x1f);
          uVar2 = 0;
        }
        if ((int)uVar11 < (int)uVar12) {
          uVar4 = uVar4 & 0xff7fffff;
          uVar12 = uVar12 - uVar11;
        }
        else {
          iVar9 = uVar11 - uVar12;
          uVar12 = iVar9 + 1;
          if (0x1f < (int)uVar12) {
            if (uVar12 == 0x20) {
              iVar5 = 0;
            }
            else {
              iVar5 = uVar4 << (0x3fU - iVar9 & 0x1f);
            }
            uVar13 = 0;
            uVar3 = (uint)(uVar2 != 0 || iVar5 != 0) | uVar4 >> (iVar9 - 0x1fU & 0x1f);
            uVar12 = 0;
            goto LAB_ram_02d146f4;
          }
          uVar2 = (uint)(uVar2 << (0x1fU - iVar9 & 0x1f) != 0) |
                  uVar4 << (0x1fU - iVar9 & 0x1f) | uVar2 >> (uVar12 & 0x1f);
          uVar4 = uVar4 >> (uVar12 & 0x1f);
          uVar12 = 0;
        }
      }
    }
    else {
      if (uVar12 == 0) {
        if (uVar4 == 0 && uVar2 == 0) {
          uVar2 = uVar6;
          uVar4 = uVar14;
          uVar12 = uVar10;
          uVar7 = uVar11;
          goto LAB_ram_02d144b8;
        }
        uVar8 = ~uVar8;
        if (uVar8 == 0) {
          uVar3 = uVar6 + param_1 * -8;
          uVar13 = (uVar14 - uVar4) - (uint)(uVar6 < uVar3);
          uVar12 = uVar10;
          goto LAB_ram_02d14584;
        }
        if (uVar10 != 0x7ff) goto LAB_ram_02d1480c;
      }
      else if (uVar10 != 0x7ff) {
        uVar8 = -uVar8;
        uVar4 = uVar4 | 0x800000;
LAB_ram_02d1480c:
        if ((int)uVar8 < 0x39) {
          if ((int)uVar8 < 0x20) {
            uVar3 = (uint)(uVar2 << (0x20 - uVar8 & 0x1f) != 0) |
                    uVar4 << (0x20 - uVar8 & 0x1f) | uVar2 >> (uVar8 & 0x1f);
            uVar4 = uVar4 >> (uVar8 & 0x1f);
          }
          else {
            if (uVar8 == 0x20) {
              iVar9 = 0;
            }
            else {
              iVar9 = uVar4 << (0x40 - uVar8 & 0x1f);
            }
            uVar3 = (uint)(iVar9 != 0 || uVar2 != 0) | uVar4 >> (uVar8 & 0x1f);
            uVar4 = 0;
          }
        }
        else {
          uVar3 = (uint)(uVar2 != 0 || uVar4 != 0);
          uVar4 = 0;
        }
        uVar3 = uVar6 - uVar3;
        uVar13 = (uVar14 - uVar4) - (uint)(uVar6 < uVar3);
        uVar12 = uVar10;
        goto LAB_ram_02d14584;
      }
      uVar2 = uVar6;
      uVar4 = uVar14;
      uVar12 = 0x7ff;
      uVar7 = uVar11;
    }
LAB_ram_02d144b8:
    uVar3 = uVar2;
    uVar13 = uVar4;
    if ((uVar2 & 7) != 0) {
LAB_ram_02d144c0:
      if ((uVar3 & 0xf) != 4) {
        bVar1 = uVar3 + 4 < uVar3;
        uVar3 = uVar3 + 4;
        uVar13 = uVar13 + bVar1;
      }
    }
    if ((uVar13 & 0x800000) == 0) goto LAB_ram_02d1460c;
    if (uVar12 + 1 != 0x7ff) {
      uVar2 = uVar13 << 0x1d | uVar3 >> 3;
      uVar13 = (uVar13 & 0x7fffff) >> 3;
      uVar12 = uVar12 + 1 & 0x7ff;
      goto LAB_ram_02d14506;
    }
  }
  else {
    uVar11 = uVar7;
    if (uVar10 == 0) {
      if (uVar14 != 0 || uVar6 != 0) {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          uVar3 = uVar2 + param_3 * -8;
          uVar13 = (uVar4 - uVar14) - (uint)(uVar2 < uVar3);
          goto LAB_ram_02d14584;
        }
        if (uVar12 != 0x7ff) goto LAB_ram_02d14548;
      }
      goto LAB_ram_02d144b8;
    }
    if (uVar12 == 0x7ff) goto LAB_ram_02d144b8;
    uVar14 = uVar14 | 0x800000;
LAB_ram_02d14548:
    if ((int)uVar8 < 0x39) {
      if ((int)uVar8 < 0x20) {
        uVar3 = (uint)(uVar6 << (0x20 - uVar8 & 0x1f) != 0) |
                uVar14 << (0x20 - uVar8 & 0x1f) | uVar6 >> (uVar8 & 0x1f);
        uVar14 = uVar14 >> (uVar8 & 0x1f);
      }
      else {
        if (uVar8 == 0x20) {
          iVar9 = 0;
        }
        else {
          iVar9 = uVar14 << (0x40 - uVar8 & 0x1f);
        }
        uVar3 = (uint)(iVar9 != 0 || uVar6 != 0) | uVar14 >> (uVar8 & 0x1f);
        uVar14 = 0;
      }
    }
    else {
      uVar3 = (uint)(uVar14 != 0 || uVar6 != 0);
      uVar14 = 0;
    }
    uVar3 = uVar2 - uVar3;
    uVar13 = (uVar4 - uVar14) - (uint)(uVar2 < uVar3);
LAB_ram_02d14584:
    uVar7 = uVar11;
    if ((uVar13 >> 0x17 & 1) != 0) {
      uVar13 = uVar13 & 0x7fffff;
      goto LAB_ram_02d14594;
    }
LAB_ram_02d146f4:
    if ((uVar3 & 7) != 0) goto LAB_ram_02d144c0;
LAB_ram_02d1460c:
    uVar2 = uVar13 << 0x1d | uVar3 >> 3;
    uVar13 = uVar13 >> 3;
    if (uVar12 != 0x7ff) {
      uVar13 = uVar13 & 0xfffff;
      uVar12 = uVar12 & 0x7ff;
      goto LAB_ram_02d14506;
    }
    if (uVar2 != 0 || uVar13 != 0) {
      uVar13 = uVar13 & 0xfffff | 0x80000;
      uVar12 = 0x7ff;
      goto LAB_ram_02d14506;
    }
  }
  uVar12 = 0x7ff;
  uVar13 = 0;
  uVar2 = 0;
LAB_ram_02d14506:
  return CONCAT44(uVar13 | uVar12 << 0x14 | uVar7 << 0x1f,uVar2);
}
