// 功能：实现 alphaPenBlt：处理相关业务逻辑；调用 QRasterPaintEngine::alphaPenBlt、FUN_41b7defe、FUN_41b7df06、FUN_41b7ef8a，操作全局量 LAB_41b7f282、LAB_41b7f226，根据条件分支处理，包含循环遍历。
// 名称：alphaPenBlt
// 地址：0x41b7f158
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::alphaPenBlt(void const*, int, int, int, int, int, int) */

void __thiscall
QRasterPaintEngine::alphaPenBlt
          (QRasterPaintEngine *this,void *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6,int param_7)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  code *pcVar18;
  int iVar19;
  uint local_854;
  code *local_850;
  int local_838;
  int iStack_834;
  int local_830;
  int local_82c;
  short local_828 [3];
  char local_822 [2046];

  iVar4 = FUN_41b7defe();
  if (*(int *)(iVar4 + 0x10c) == 0) {
    return;
  }
  iVar11 = *(int *)(this + 0x10);
  local_838 = param_4;
  iStack_834 = param_5;
  iVar16 = *(int *)(iVar11 + 0x120);
  iVar12 = param_4 + param_6;
  iVar13 = iVar12 + -1;
  iVar14 = param_5 + param_7;
  local_854 = iVar14 + -1;
  local_830 = iVar13;
  local_82c = local_854;
  iVar5 = FUN_41b7df06(iVar11);
  if (iVar5 == 0) {
    iVar6 = *(int *)(iVar16 + 0x18);
    if (iVar6 < iVar12) {
      iVar8 = iVar6 + -1;
    }
    else {
      iVar8 = iVar13;
    }
    if (iVar8 < (param_4 & ~(param_4 >> 0x1f))) {
      return;
    }
    iVar8 = *(int *)(iVar16 + 0x1c);
    if (iVar8 < iVar14) {
      iVar19 = iVar8 + -1;
    }
    else {
      iVar19 = local_854;
    }
    if (iVar19 < (param_5 & ~(param_5 >> 0x1f))) {
      return;
    }
    if ((((-1 < param_4) && (iVar13 < iVar6)) && (-1 < param_5)) &&
       (((int)local_854 < iVar8 && (iVar13 = FUN_41b7ef8a(iVar11,&local_838), iVar13 != 0))))
    goto LAB_41b7f282;
LAB_41b7f226:
    local_850 = *(code **)(iVar4 + 0x10c);
    bVar10 = false;
  }
  else {
    iVar19 = *(int *)(iVar5 + 0x14);
    iVar8 = *(int *)(iVar5 + 0x18);
    iVar6 = param_4;
    if (param_4 < iVar19) {
      iVar6 = iVar19;
    }
    if (iVar8 < iVar12) {
      iVar13 = iVar8 + -1;
    }
    if (iVar13 < iVar6) {
      bVar10 = false;
    }
    else {
      iVar13 = *(int *)(iVar5 + 0x1c);
      if (*(int *)(iVar5 + 0x1c) < param_5) {
        iVar13 = param_5;
      }
      if (*(int *)(iVar5 + 0x20) < iVar14) {
        local_854 = *(int *)(iVar5 + 0x20) + -1;
      }
      if ((int)local_854 < iVar13) {
        bVar10 = false;
      }
      else {
        bVar10 = true;
      }
    }
    if (((-1 < (int)((uint)*(byte *)(iVar5 + 0x38) << 0x1e)) || (param_4 <= iVar19)) ||
       ((iVar8 <= iVar12 ||
        ((param_5 <= *(int *)(iVar5 + 0x1c) || (*(int *)(iVar5 + 0x20) <= iVar14)))))) {
      if (!bVar10) {
        return;
      }
      goto LAB_41b7f226;
    }
    if (!bVar10) {
      return;
    }
LAB_41b7f282:
    local_850 = *(code **)(iVar4 + 0x110);
    bVar10 = true;
  }
  if (-1 < (int)((uint)*(byte *)(iVar4 + 0x22c) << 0x19)) {
LAB_41b7f338:
    if (param_4 < 0) {
      local_854 = -param_4;
      param_6 = iVar12;
    }
    else {
      local_854 = 0;
    }
    if (param_5 < 0) {
      iVar5 = -param_5;
      param_1 = (void *)((int)param_1 - param_5 * param_2);
    }
    else {
      iVar5 = 0;
      iVar14 = param_7;
    }
    iVar11 = *(int *)(iVar16 + 0x18);
    if (-1 < param_4) {
      iVar11 = iVar11 - param_4;
    }
    if (iVar11 <= param_6) {
      param_6 = iVar11;
    }
    if (0 < param_6) {
      iVar11 = *(int *)(iVar16 + 0x1c);
      if (-1 < param_5) {
        iVar11 = iVar11 - param_5;
      }
      if (iVar11 <= iVar14) {
        iVar14 = iVar11;
      }
      if (0 < iVar14) {
        iVar11 = 0;
        uVar17 = local_854 + param_6;
        iVar14 = iVar5 + iVar14;
        sVar2 = (short)param_4;
        sVar3 = (short)param_5;
        if (param_3 == 1) {
          for (; iVar5 < iVar14; iVar5 = iVar5 + 1) {
            uVar7 = local_854;
            while ((int)uVar7 < (int)uVar17) {
              uVar9 = uVar7 + 1;
              if ((int)(((uint)*(byte *)((int)param_1 + ((int)uVar7 >> 3)) << (uVar7 & 7)) << 0x18)
                  < 0) {
                iVar12 = iVar11;
                if (iVar11 == 0x100) {
                  (*local_850)(0x100,local_828,iVar4 + 0x108);
                  iVar12 = 0;
                }
                local_828[iVar12 * 4] = (short)uVar7 + sVar2;
                local_828[iVar12 * 4 + 2] = sVar3 + (short)iVar5;
                local_822[iVar12 * 8] = -1;
                iVar13 = 1;
                while ((uVar9 = iVar13 + uVar7, iVar13 != uVar17 - uVar7 &&
                       ((int)(((uint)*(byte *)((int)param_1 + ((int)uVar9 >> 3)) << (uVar9 & 7)) <<
                             0x18) < 0))) {
                  iVar13 = iVar13 + 1;
                }
                iVar11 = iVar12 + 1;
                local_828[iVar12 * 4 + 1] = (short)iVar13;
              }
              uVar7 = uVar9;
            }
            param_1 = (void *)((int)param_1 + param_2);
          }
        }
        else if (param_3 == 8) {
          for (; iVar5 < iVar14; iVar5 = iVar5 + 1) {
            uVar7 = local_854;
            while ((int)uVar7 < (int)uVar17) {
              uVar9 = uVar7 + 1;
              if (*(char *)((int)param_1 + uVar7) != '\0') {
                iVar12 = iVar11;
                if (iVar11 == 0x100) {
                  (*local_850)();
                  iVar12 = 0;
                }
                local_828[iVar12 * 4] = (short)uVar7 + sVar2;
                cVar1 = *(char *)((int)param_1 + uVar7);
                local_828[iVar12 * 4 + 2] = (short)iVar5 + sVar3;
                local_822[iVar12 * 8] = cVar1;
                for (; (uVar9 != uVar17 && (*(char *)((int)param_1 + uVar9) == cVar1));
                    uVar9 = uVar9 + 1) {
                }
                iVar11 = iVar12 + 1;
                local_828[iVar12 * 4 + 1] = (short)uVar9 - (short)uVar7;
              }
              uVar7 = uVar9;
            }
            param_1 = (void *)((int)param_1 + param_2);
          }
        }
        else {
          for (; iVar5 < iVar14; iVar5 = iVar5 + 1) {
            uVar7 = local_854;
            while ((int)uVar7 < (int)uVar17) {
              uVar9 = uVar7 + 1;
              if ((*(uint *)((int)param_1 + uVar7 * 4) & 0xffffff) != 0) {
                iVar12 = iVar11;
                if (iVar11 == 0x100) {
                  (*local_850)(0x100,local_828,iVar4 + 0x108);
                  iVar12 = 0;
                }
                iVar11 = *(int *)((int)param_1 + uVar7 * 4);
                local_828[iVar12 * 4] = (short)uVar7 + sVar2;
                local_828[iVar12 * 4 + 2] = (short)iVar5 + sVar3;
                local_822[iVar12 * 8] = (char)((uint)iVar11 >> 8);
                for (; (uVar9 != uVar17 && (*(int *)((int)param_1 + uVar9 * 4) == iVar11));
                    uVar9 = uVar9 + 1) {
                }
                iVar11 = iVar12 + 1;
                local_828[iVar12 * 4 + 1] = (short)uVar9 - (short)uVar7;
              }
              uVar7 = uVar9;
            }
            param_1 = (void *)((int)param_1 + (param_2 & 0xfffffffcU));
          }
        }
        if (iVar11 != 0) {
          (*local_850)(iVar11,local_828,iVar4 + 0x108);
        }
      }
    }
    return;
  }
  if (bVar10) {
    if (param_3 == 1) {
      if (*(code **)(iVar4 + 0x114) != (code *)0x0) {
        (**(code **)(iVar4 + 0x114))
                  (iVar16,param_4,param_5,*(undefined4 *)(iVar4 + 0x154),param_1,param_6,param_7,
                   param_2);
        return;
      }
    }
    else if (param_3 == 8) {
      pcVar18 = *(code **)(iVar4 + 0x118);
      if (pcVar18 != (code *)0x0) goto LAB_41b7f2e0;
    }
    else if ((param_3 == 0x20) && (pcVar18 = *(code **)(iVar4 + 0x11c), pcVar18 != (code *)0x0)) {
      if (param_2 < 0) {
        param_2 = param_2 + 3;
      }
      param_2 = param_2 >> 2;
LAB_41b7f2e0:
      (*pcVar18)(iVar16,param_4,param_5,*(undefined4 *)(iVar4 + 0x154),param_1,param_6,param_7,
                 param_2,0);
      return;
    }
    goto LAB_41b7f338;
  }
  if (*(int *)(iVar11 + 0x338) != 0x20) goto LAB_41b7f338;
  uVar7 = param_4;
  uVar17 = param_5;
  if (param_3 == 8) {
    if (*(int *)(iVar4 + 0x118) == 0) goto LAB_41b7f338;
    if (iVar5 == 0) goto LAB_41b7f442;
LAB_41b7f4a0:
    pcVar18 = *(code **)(iVar4 + 0x118);
    uVar15 = *(undefined4 *)(iVar4 + 0x154);
  }
  else {
    if ((param_3 != 0x20) || (*(int *)(iVar4 + 0x11c) == 0)) goto LAB_41b7f338;
    if (iVar5 == 0) {
LAB_41b7f442:
      uVar7 = param_4 & ~(param_4 >> 0x1f);
      uVar17 = param_5 & ~(param_5 >> 0x1f);
      if (param_3 == 0x20) {
        iVar14 = 4;
      }
      else {
        iVar14 = 1;
      }
      param_7 = param_7 - (uVar17 - param_5);
      param_1 = (void *)((int)param_1 + param_2 * (uVar17 - param_5) + (uVar7 - param_4) * iVar14);
      param_6 = param_6 - (uVar7 - param_4);
      iVar14 = *(int *)(*(int *)(iVar11 + 0x120) + 0x18);
      iVar11 = *(int *)(*(int *)(iVar11 + 0x120) + 0x1c);
      if (iVar14 < (int)(param_6 + uVar7)) {
        param_6 = iVar14 - uVar7;
      }
      if (iVar11 < (int)(param_7 + uVar17)) {
        param_7 = iVar11 - uVar17;
      }
      if (param_3 == 8) goto LAB_41b7f4a0;
      if (param_3 != 0x20) {
        return;
      }
    }
    if (param_2 < 0) {
      param_2 = param_2 + 3;
    }
    param_2 = param_2 >> 2;
    pcVar18 = *(code **)(iVar4 + 0x11c);
    uVar15 = *(undefined4 *)(iVar4 + 0x154);
  }
  (*pcVar18)(iVar16,uVar7,uVar17,uVar15,param_1,param_6,param_7,param_2,iVar5);
  return;
}
