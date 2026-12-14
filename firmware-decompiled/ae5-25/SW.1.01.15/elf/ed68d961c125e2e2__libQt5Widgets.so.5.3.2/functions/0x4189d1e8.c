// 功能：实现 subControlRect：处理相关业务逻辑；调用 QCommonStyle::subControlRect、FUN_418a8094、QStyle::proxy、QApplication::globalStrut、FUN_418a8044，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_4189d424，按多分支选择处理路径。
// 名称：subControlRect
// 地址：0x4189d1e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::subControlRect(QStyle::ComplexControl, QStyleOptionComplex const*,
   QStyle::SubControl, QWidget const*) const */

undefined4 *
QCommonStyle::subControlRect
          (undefined4 *param_1,QStyle *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
          undefined4 param_6)

{
  longlong lVar1;
  char *pcVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined2 **ppuVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined2 *local_78;
  undefined2 *local_68;
  undefined2 *puStack_64;
  int iStack_60;
  int iStack_5c;
  QFontMetrics aQStack_58 [4];
  int local_54;
  int local_50;
  undefined2 *local_4c;
  undefined2 *local_48;
  int local_44;
  int local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_4c = (undefined2 *)0x0;
  local_48 = (undefined2 *)0x0;
  local_44 = -1;
  local_40 = -1;
  switch(param_3) {
  case 0:
    iVar5 = FUN_418a8094(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    puVar18 = (undefined2 *)0x0;
    if (*(char *)(iVar5 + 0x40) != '\0') {
      piVar8 = (int *)QStyle::proxy(param_2);
      puVar18 = (undefined2 *)(**(code **)(*piVar8 + 0x70))(piVar8,6,iVar5,param_6);
    }
    puVar3 = (undefined2 *)
             (((*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + 1) / 2 - (int)puVar18);
    iVar6 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
    if ((int)puVar3 < 8) {
      puVar3 = (undefined2 *)0x8;
    }
    iVar7 = iVar6 + 1;
    if (iVar7 < 0) {
      iVar7 = iVar6 + 4;
    }
    puVar10 = (undefined2 *)((uint)((int)puVar3 << 3) / 5);
    puVar19 = (undefined2 *)(iVar7 >> 2);
    if ((int)puVar10 <= iVar7 >> 2) {
      puVar19 = puVar10;
    }
    QApplication::globalStrut((QApplication *)&local_3c);
    puVar10 = local_3c;
    if ((int)local_3c < 0x10) {
      puVar10 = (undefined2 *)0x10;
    }
    iVar6 = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1;
    if ((int)puVar3 < (int)local_38) {
      puVar3 = local_38;
    }
    iVar7 = (*(int *)(iVar5 + 0x10) + iVar6) - (int)puVar18;
    puVar20 = (undefined2 *)((int)puVar18 + *(int *)(iVar5 + 0x14));
    if ((int)puVar10 < (int)puVar19) {
      puVar10 = puVar19;
    }
    break;
  case 1:
    iVar5 = FUN_418a8044(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    iVar7 = *(int *)(iVar5 + 0x10);
    iVar6 = (*(int *)(iVar5 + 0x18) - iVar7) + 1;
    if (*(char *)(iVar5 + 0x4c) == '\0') {
      iVar15 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = 3;
      iVar15 = 2;
    }
    ppuVar17 = (undefined2 **)(iVar5 + 0x10);
    switch(param_5) {
    case 1:
    case 8:
      local_4c = *ppuVar17;
      local_48 = *(undefined2 **)(iVar5 + 0x14);
      local_44 = *(int *)(iVar5 + 0x18);
      local_40 = *(int *)(iVar5 + 0x1c);
      break;
    case 2:
      local_4c = (undefined2 *)(iVar7 + iVar9);
      local_44 = (int)local_4c + iVar6 + iVar9 * -2 + -0x11;
      goto LAB_4189d798;
    case 4:
      local_4c = (undefined2 *)((iVar6 - iVar15) + -0x10 + iVar7);
      local_44 = (int)local_4c + 0xf;
      iVar9 = iVar15;
LAB_4189d798:
      local_48 = (undefined2 *)(*(int *)(iVar5 + 0x14) + iVar9);
      local_40 = (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) + iVar9 * -2 + (int)local_48;
    }
LAB_4189d7a2:
    uVar21 = *(undefined4 *)(iVar5 + 0xc);
    goto LAB_4189d414;
  case 2:
    iVar5 = FUN_418a8060(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    local_3c = *(undefined2 **)(iVar5 + 0x10);
    local_38 = *(undefined2 **)(iVar5 + 0x14);
    local_34 = *(char **)(iVar5 + 0x18);
    local_30 = *(char **)(iVar5 + 0x1c);
    piVar8 = (int *)QStyle::proxy(param_2);
    puVar18 = (undefined2 *)0x0;
    iVar6 = (**(code **)(*piVar8 + 0x78))(piVar8,0x61,iVar5,param_6,0);
    if (iVar6 == 0) {
      piVar8 = (int *)QStyle::proxy(param_2);
      puVar18 = (undefined2 *)(**(code **)(*piVar8 + 0x70))(piVar8,9,iVar5,param_6);
    }
    if (*(int *)(iVar5 + 0x38) == 1) {
      puVar3 = local_3c;
      pcVar2 = local_34;
    }
    else {
      puVar3 = local_38;
      pcVar2 = local_30;
    }
    iVar6 = ((int)pcVar2 - (int)puVar3) + 1 + (int)puVar18 * -2;
    if (*(int *)(iVar5 + 0x40) == *(int *)(iVar5 + 0x3c)) {
      iVar7 = iVar6;
    }
    else {
      uVar14 = *(int *)(iVar5 + 0x40) - *(int *)(iVar5 + 0x3c);
      lVar1 = (longlong)*(int *)(iVar5 + 0x5c) * (longlong)iVar6;
      iVar9 = __aeabi_ldivmod((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                              *(int *)(iVar5 + 0x5c) + uVar14,0);
      piVar8 = (int *)QStyle::proxy(param_2);
      iVar7 = (**(code **)(*piVar8 + 0x70))(piVar8,10,iVar5,param_6);
      if ((iVar7 <= iVar9) && (uVar14 < 0x40000000)) {
        iVar7 = iVar9;
      }
      if (iVar6 <= iVar7) {
        iVar7 = iVar6;
      }
    }
    iVar9 = QStyle::sliderPositionFromValue
                      (*(int *)(iVar5 + 0x3c),*(int *)(iVar5 + 0x40),*(int *)(iVar5 + 0x50),
                       iVar6 - iVar7,*(bool *)(iVar5 + 0x4c));
    puVar3 = (undefined2 *)(iVar9 + (int)puVar18);
    if (8 < param_5) {
      if (param_5 == 0x40) {
        iVar6 = (int)puVar3 + iVar7 + -1;
        if (*(int *)(iVar5 + 0x38) != 1) {
          local_44 = (int)local_34 - (int)local_3c;
          goto LAB_4189d4ba;
        }
        local_40 = (int)local_30 - (int)local_38;
        local_48 = (undefined2 *)0x0;
        local_4c = puVar3;
        local_44 = iVar6;
      }
      else if (param_5 == 0x80) {
        iVar6 = (int)local_30 - (int)local_38;
        local_44 = (int)local_34 - (int)local_3c;
        if (*(int *)(iVar5 + 0x38) != 1) {
          local_40 = iVar6 - (int)puVar18;
          local_48 = puVar18;
          goto LAB_4189d474;
        }
        local_48 = (undefined2 *)0x0;
        local_44 = local_44 - (int)puVar18;
        local_4c = puVar18;
        goto LAB_4189d4a2;
      }
      goto switchD_4189d3ec_caseD_3;
    }
    switch(param_5) {
    case 1:
      iVar6 = (int)local_30 - (int)local_38;
      local_44 = (int)local_34 - (int)local_3c;
      if (*(int *)(iVar5 + 0x38) == 1) {
        local_4c = (undefined2 *)((local_44 + 1) / 2);
        if ((int)puVar18 < (int)local_4c) {
          local_4c = puVar18;
        }
        local_4c = (undefined2 *)((local_44 + 1) - (int)local_4c);
        local_48 = (undefined2 *)0x0;
      }
      else {
        iVar7 = iVar6 + 1;
        if ((int)puVar18 < iVar7 / 2) {
          puVar3 = (undefined2 *)(iVar7 - (int)puVar18);
        }
        else {
          puVar3 = (undefined2 *)(iVar7 - iVar7 / 2);
        }
LAB_4189d4ba:
        local_4c = (undefined2 *)0x0;
        local_48 = puVar3;
      }
LAB_4189d4a2:
      break;
    case 2:
      local_40 = (int)local_30 - (int)local_38;
      local_44 = (int)local_34 - (int)local_3c;
      local_48 = (undefined2 *)0x0;
      if (*(int *)(iVar5 + 0x38) == 1) {
        puVar3 = (undefined2 *)((local_44 + 1) / 2);
        if ((int)puVar3 <= (int)puVar18) {
          puVar18 = puVar3;
        }
        local_44 = (int)puVar18 + -1;
LAB_4189d45e:
        local_4c = (undefined2 *)0x0;
      }
      else {
        puVar3 = (undefined2 *)((local_40 + 1) / 2);
        if ((int)puVar3 <= (int)puVar18) {
          puVar18 = puVar3;
        }
        local_40 = (int)puVar18 + -1;
LAB_4189d474:
        local_4c = (undefined2 *)0x0;
      }
    default:
      goto switchD_4189d3ec_caseD_3;
    case 4:
      local_4c = (undefined2 *)(iVar7 + (int)puVar3);
      local_40 = (int)local_4c + (int)puVar18 + ((iVar6 - (int)puVar3) - iVar7) + -1;
      if (*(int *)(iVar5 + 0x38) != 1) {
        local_44 = (int)local_34 - (int)local_3c;
        local_48 = local_4c;
        goto LAB_4189d474;
      }
      iVar6 = (int)local_30 - (int)local_38;
      local_48 = (undefined2 *)0x0;
      local_44 = local_40;
      break;
    case 8:
      local_40 = (int)puVar3 + -1;
      if (*(int *)(iVar5 + 0x38) != 1) {
        local_44 = (int)local_34 - (int)local_3c;
        local_48 = puVar18;
        goto LAB_4189d45e;
      }
      iVar6 = (int)local_30 - (int)local_38;
      local_48 = (undefined2 *)0x0;
      local_4c = puVar18;
      local_44 = local_40;
    }
    local_40 = iVar6;
switchD_4189d3ec_caseD_3:
    uVar21 = *(undefined4 *)(iVar5 + 0xc);
    ppuVar17 = &local_3c;
    goto LAB_4189d414;
  case 3:
    iVar5 = FUN_418a8060(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    piVar8 = (int *)QStyle::proxy(param_2);
    iVar6 = (**(code **)(*piVar8 + 0x70))(piVar8,0xe,iVar5,param_6);
    piVar8 = (int *)QStyle::proxy(param_2);
    iVar7 = (**(code **)(*piVar8 + 0x70))(piVar8,0xc,iVar5,param_6);
    if (param_5 == 1) {
      if (*(int *)(iVar5 + 0x38) == 1) {
        local_48 = (undefined2 *)((int)*(undefined2 **)(iVar5 + 0x14) + iVar6);
        local_44 = *(int *)(iVar5 + 0x18);
        local_40 = (int)local_48 + iVar7 + -1;
        local_4c = *(undefined2 **)(iVar5 + 0x10);
      }
      else {
        local_4c = (undefined2 *)((int)*(undefined2 **)(iVar5 + 0x10) + iVar6);
        local_40 = *(int *)(iVar5 + 0x1c);
        local_44 = (int)local_4c + iVar7 + -1;
        local_48 = *(undefined2 **)(iVar5 + 0x14);
      }
    }
    else if (param_5 == 2) {
      piVar8 = (int *)QStyle::proxy(param_2);
      iVar9 = (**(code **)(*piVar8 + 0x70))(piVar8,0xd,iVar5,param_6);
      iVar15 = *(int *)(iVar5 + 0x38);
      if (iVar15 == 1) {
        iVar12 = *(int *)(iVar5 + 0x10);
        iVar13 = *(int *)(iVar5 + 0x18);
      }
      else {
        iVar12 = *(int *)(iVar5 + 0x14);
        iVar13 = *(int *)(iVar5 + 0x1c);
      }
      iVar12 = QStyle::sliderPositionFromValue
                         (*(int *)(iVar5 + 0x3c),*(int *)(iVar5 + 0x40),*(int *)(iVar5 + 0x50),
                          ((iVar13 - iVar12) + 1) - iVar9,*(bool *)(iVar5 + 0x4c));
      if (iVar15 == 1) {
        local_48 = (undefined2 *)(*(int *)(iVar5 + 0x14) + iVar6);
        local_4c = (undefined2 *)(iVar12 + *(int *)(iVar5 + 0x10));
        iVar7 = (int)local_48 + iVar7;
        local_44 = (int)local_4c + iVar9 + -1;
        goto LAB_4189d2c2;
      }
      local_4c = (undefined2 *)(*(int *)(iVar5 + 0x10) + iVar6);
      local_48 = (undefined2 *)(iVar12 + *(int *)(iVar5 + 0x14));
      local_44 = (int)local_4c + iVar7 + -1;
      local_40 = (int)local_48 + iVar9 + -1;
    }
    goto switchD_4189d62c_caseD_3;
  case 4:
    iVar5 = FUN_418a7ffc(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    piVar8 = (int *)QStyle::proxy(param_2);
    iVar6 = (**(code **)(*piVar8 + 0x70))(piVar8,2,iVar5,param_6);
    ppuVar17 = (undefined2 **)(iVar5 + 0x10);
    local_4c = *ppuVar17;
    local_48 = *(undefined2 **)(iVar5 + 0x14);
    local_44 = *(int *)(iVar5 + 0x18);
    local_40 = *(int *)(iVar5 + 0x1c);
    if (param_5 == 1) {
      if ((*(uint *)(iVar5 + 0x38) & 0xc) == 4) {
        iVar7 = -iVar6;
        iVar6 = 0;
        goto LAB_4189d716;
      }
    }
    else if ((param_5 == 2) && ((*(uint *)(iVar5 + 0x38) & 0xc) == 4)) {
      iVar7 = 0;
      iVar6 = ((local_44 - (int)local_4c) + 1) - iVar6;
LAB_4189d716:
      FUN_418a77c0(&local_4c,iVar6,0,iVar7,0);
    }
    goto LAB_4189d2e2;
  case 5:
    iVar5 = FUN_418a80b0(param_4);
    if (iVar5 == 0) goto LAB_4189d424;
    ppuVar17 = (undefined2 **)(iVar5 + 0x10);
    iVar6 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14);
    uVar11 = *(uint *)(iVar5 + 0x40) & 1;
    uVar16 = iVar6 - 1;
    uVar4 = *(uint *)(iVar5 + 0x40) & 2;
    uVar14 = uVar11;
    if (param_5 == 0x10) {
      if (uVar11 == 0) {
        if (uVar4 == 0) goto switchD_4189d80a_caseD_3;
LAB_4189dbd4:
        if (*(int *)(iVar5 + 0x44) << 0x10 < 0) {
          uVar14 = uVar14 + uVar16;
        }
        else if (param_5 == 0x10) goto switchD_4189d80a_caseD_3;
LAB_4189dbdc:
        if (param_5 == 4) goto switchD_4189d80a_caseD_3;
      }
      else {
        uVar14 = 0;
LAB_4189d8d2:
        if (*(int *)(iVar5 + 0x44) << 0x11 < 0) {
          uVar14 = uVar14 + uVar16;
LAB_4189d906:
          if (uVar4 != 0) goto LAB_4189dbdc;
        }
        else {
          if (uVar4 != 0) goto LAB_4189dbd4;
          if (param_5 == 0x10) goto switchD_4189d80a_caseD_3;
        }
LAB_4189d90c:
        if (-1 < *(int *)(iVar5 + 0x44) << 0x10) goto LAB_4189dbdc;
        uVar14 = uVar14 + uVar16;
      }
      if (uVar11 == 0) {
LAB_4189dbe8:
        if (*(int *)(iVar5 + 0x44) << 0xe < 0) {
          uVar14 = uVar14 + uVar16;
        }
        else if (param_5 == 0x20) goto switchD_4189d80a_caseD_3;
      }
      else {
        if (param_5 == 0x20) goto switchD_4189d80a_caseD_3;
LAB_4189d922:
        if (*(int *)(iVar5 + 0x44) << 0xe < 0) {
          uVar14 = uVar14 + uVar16;
          goto LAB_4189dbf8;
        }
      }
      if (param_5 != 0x40) {
LAB_4189dbf8:
        if (*(int *)(iVar5 + 0x44) << 0x12 < 0) {
          uVar14 = uVar14 + uVar16;
        }
        else if (param_5 == 8) goto switchD_4189d80a_caseD_3;
        local_4c = (undefined2 *)(*(int *)(iVar5 + 0x18) - uVar14);
LAB_4189dc06:
        local_48 = (undefined2 *)(*(int *)(iVar5 + 0x14) + 2);
        local_44 = (int)local_4c + iVar6 + -4;
        local_40 = (int)local_48 + iVar6 + -4;
      }
    }
    else {
      if (0x10 < param_5) {
        if (param_5 == 0x80) {
          uVar14 = uVar16;
          if ((*(uint *)(iVar5 + 0x44) & 0x10000) == 0) {
            uVar14 = 0;
          }
          if (uVar11 != 0) goto LAB_4189d8d2;
LAB_4189d8ec:
          if (*(int *)(iVar5 + 0x44) << 0x11 < 0) {
            uVar14 = uVar14 + uVar16;
          }
          else if (param_5 == 2) goto switchD_4189d80a_caseD_3;
          if (uVar4 == 0) goto LAB_4189d90c;
          goto LAB_4189dbd4;
        }
        if (0x80 < param_5) {
          if ((param_5 == 0x100) && ((*(uint *)(iVar5 + 0x44) & 0x3000) != 0)) {
            local_4c = *ppuVar17;
            local_48 = *(undefined2 **)(iVar5 + 0x14);
            local_44 = *(int *)(iVar5 + 0x18);
            local_40 = *(int *)(iVar5 + 0x1c);
            if ((*(uint *)(iVar5 + 0x44) & 0x2000) != 0) {
              FUN_418a77c0(&local_4c,uVar16,0,1 - iVar6,0);
            }
            if (*(int *)(iVar5 + 0x44) << 0x11 < 0) {
              FUN_418a77c0(&local_4c,0,0,1 - iVar6,0);
            }
            if (*(int *)(iVar5 + 0x44) << 0x10 < 0) {
              FUN_418a77c0(&local_4c,0,0,1 - iVar6,0);
            }
            if (*(int *)(iVar5 + 0x44) << 0xe < 0) {
              FUN_418a77c0(&local_4c,0,0,1 - iVar6,0);
            }
            if (*(int *)(iVar5 + 0x44) << 0xf < 0) {
              FUN_418a77c0(&local_4c,0,0,1 - iVar6,0);
            }
          }
          goto switchD_4189d80a_caseD_3;
        }
        if (param_5 != 0x20) {
          if ((param_5 != 0x40) || (uVar11 == 0)) goto switchD_4189d80a_caseD_3;
          uVar14 = 0;
          goto LAB_4189d922;
        }
        if (uVar11 != 0) goto switchD_4189d80a_caseD_3;
        goto LAB_4189dbe8;
      }
      switch(param_5) {
      case 1:
        if (-1 < *(int *)(iVar5 + 0x44) << 0x12) break;
        local_4c = (undefined2 *)(*(int *)(iVar5 + 0x10) + 2);
        goto LAB_4189dc06;
      case 2:
        if (uVar11 == 0) goto LAB_4189d8ec;
        break;
      case 4:
        uVar14 = 0;
        goto LAB_4189d906;
      case 8:
        uVar14 = 0;
        goto LAB_4189dbf8;
      }
    }
switchD_4189d80a_caseD_3:
    goto LAB_4189d7a2;
  default:
    local_3c = (undefined2 *)0x1;
    local_38 = (undefined2 *)0x10e5;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp";
    local_30 =
    "virtual QRect QCommonStyle::subControlRect(QStyle::ComplexControl, const QStyleOptionComplex*, QStyle::SubControl, const QWidget*) const"
    ;
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,"QCommonStyle::subControlRect: Case %d not handled",param_3);
    goto LAB_4189d424;
  case 7:
    iVar5 = FUN_418a80cc(param_4);
    if (iVar5 != 0) {
      if (param_5 != 4) {
        if (param_5 < 5) {
          if (param_5 - 1 < 2) {
            QFontMetrics::QFontMetrics(aQStack_58,(QFontMetrics *)(iVar5 + 0x20));
            iVar6 = QFontMetrics::height();
            QString::QString((QString *)&local_54,*(int *)(*(int *)(iVar5 + 0x3c) + 4) + 1,0);
            local_3c = (undefined2 *)(local_54 + *(int *)(local_54 + 0xc));
            FUN_418a7754((int *)(iVar5 + 0x3c),&local_3c);
            *local_3c = 0x20;
            uVar21 = 0;
            uVar22 = 0;
            QFontMetrics::size((int)&local_3c,(QString *)aQStack_58,0x800,&local_54);
            puVar18 = local_3c;
            FUN_4186e0ca((QString *)&local_54);
            local_48 = *(undefined2 **)(iVar5 + 0x14);
            if ((*(uint *)(iVar5 + 0x38) & 1) == 0) {
              iVar7 = 8;
            }
            else {
              iVar7 = 0;
            }
            local_44 = *(int *)(iVar5 + 0x18) - iVar7;
            local_4c = (undefined2 *)(*(int *)(iVar5 + 0x10) + iVar7);
            local_40 = (int)local_48 + iVar6 + -1;
            piVar8 = (int *)QStyle::proxy(param_2);
            iVar7 = (**(code **)(*piVar8 + 0x70))(piVar8,0x25,param_4,param_6,uVar21,uVar22);
            piVar8 = (int *)QStyle::proxy(param_2);
            iVar9 = (**(code **)(*piVar8 + 0x70))(piVar8,0x46,param_4,param_6);
            uVar14 = *(uint *)(iVar5 + 0x30) & 1;
            if (uVar14 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = iVar9 + -1 + iVar7;
            }
            local_54 = iVar9 + (int)puVar18;
            local_50 = iVar6;
            QStyle::alignedRect((QStyle *)&local_3c,*(undefined4 *)(iVar5 + 0xc),
                                *(undefined4 *)(iVar5 + 0x40),&local_54,&local_4c);
            puVar18 = local_3c;
            local_78 = local_38;
            if (uVar14 != 0) {
              iVar5 = *(int *)(iVar5 + 0xc);
              if (param_5 == 1) {
                piVar8 = (int *)QStyle::proxy(param_2);
                iVar6 = (**(code **)(*piVar8 + 0x70))(piVar8,0x26,param_4,param_6);
                if (iVar5 != 0) {
                  puVar18 = (undefined2 *)((int)local_34 - iVar7);
                }
                iVar5 = QFontMetrics::height();
                local_78 = (undefined2 *)
                           ((int)local_38 + ((iVar5 - iVar6 & ~(iVar5 - iVar6 >> 0x1f)) >> 1));
                local_34 = (char *)((int)puVar18 + iVar7 + -1);
                local_30 = (char *)((int)local_78 + iVar6 + -1);
              }
              else {
                if (iVar5 == 0) {
                  puVar18 = (undefined2 *)((int)local_3c + iVar9 + -2);
                }
                local_34 = (char *)((int)puVar18 + (((int)local_34 - (int)local_3c) - iVar9));
              }
            }
            local_48 = local_78;
            local_4c = puVar18;
            local_44 = (int)local_34;
            local_40 = (int)local_30;
            QFontMetrics::~QFontMetrics(aQStack_58);
          }
          goto LAB_4189d424;
        }
        if (param_5 != 8) goto LAB_4189d424;
      }
      piVar8 = (int *)QStyle::proxy(param_2);
      uVar14 = (**(code **)(*piVar8 + 0x78))(piVar8,0x1f,iVar5,param_6,0);
      if ((*(int *)(*(int *)(iVar5 + 0x3c) + 4) == 0) && (-1 < *(int *)(iVar5 + 0x30) << 0x1f)) {
        puVar18 = (undefined2 *)0x0;
        puVar3 = (undefined2 *)0x0;
      }
      else {
        puVar18 = (undefined2 *)QFontMetrics::height();
        if ((uVar14 & 0x80) == 0) {
          puVar3 = (undefined2 *)0x0;
          if ((uVar14 & 0x20) != 0) {
            puVar3 = puVar18;
          }
        }
        else {
          puVar3 = (undefined2 *)((int)puVar18 / 2);
        }
      }
      puVar19 = *(undefined2 **)(iVar5 + 0x10);
      iVar7 = *(int *)(iVar5 + 0x18);
      iVar6 = *(int *)(iVar5 + 0x1c);
      if (param_5 == 8) {
        local_4c = puVar19;
        local_48 = puVar3;
        local_44 = iVar7;
        local_40 = iVar6;
      }
      else {
        if (*(int *)(iVar5 + 0x38) << 0x1f < 0) {
          local_40 = 0;
        }
        else {
          piVar8 = (int *)QStyle::proxy(param_2);
          local_40 = (**(code **)(*piVar8 + 0x70))(piVar8,5,iVar5,param_6);
        }
        local_4c = (undefined2 *)(local_40 + (int)puVar19);
        local_48 = (undefined2 *)((int)puVar18 + local_40);
        local_44 = iVar7 - local_40;
        local_40 = iVar6 - local_40;
      }
    }
    goto LAB_4189d424;
  }
  puVar10 = (undefined2 *)(iVar7 - (int)puVar10);
  switch(param_5) {
  case 1:
    if (*(int *)(iVar5 + 0x38) == 2) {
LAB_4189d656:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0xffffffff;
      param_1[3] = 0xffffffff;
      return param_1;
    }
    local_44 = iVar7 + -1;
    iVar7 = (int)puVar20 + (int)puVar3;
    local_4c = puVar10;
    local_48 = puVar20;
    goto LAB_4189d2c2;
  case 2:
    if (*(int *)(iVar5 + 0x38) == 2) goto LAB_4189d656;
    local_44 = iVar7 + -1;
    iVar7 = (int)puVar20 + (int)puVar3 + (int)puVar3;
    local_4c = puVar10;
    local_48 = (undefined2 *)((int)puVar20 + (int)puVar3);
LAB_4189d2c2:
    local_40 = iVar7 + -1;
    break;
  case 4:
    local_4c = *(undefined2 **)(iVar5 + 0x10);
    local_48 = *(undefined2 **)(iVar5 + 0x14);
    local_44 = *(int *)(iVar5 + 0x18);
    local_40 = *(int *)(iVar5 + 0x1c);
    break;
  case 8:
    local_40 = (*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14)) - (int)puVar18;
    if (*(int *)(iVar5 + 0x38) == 2) {
      puVar10 = (undefined2 *)((int)puVar18 + iVar6 + (int)puVar18 * -2);
    }
    local_44 = (int)puVar10 + -1;
    local_4c = puVar18;
    local_48 = puVar18;
  }
switchD_4189d62c_caseD_3:
  ppuVar17 = (undefined2 **)(iVar5 + 0x10);
LAB_4189d2e2:
  uVar21 = *(undefined4 *)(iVar5 + 0xc);
LAB_4189d414:
  QStyle::visualRect((QStyle *)&local_68,uVar21,ppuVar17,&local_4c);
  local_4c = local_68;
  local_48 = puStack_64;
  local_44 = iStack_60;
  local_40 = iStack_5c;
LAB_4189d424:
  *param_1 = local_4c;
  param_1[1] = local_48;
  param_1[2] = local_44;
  param_1[3] = local_40;
  return param_1;
}
