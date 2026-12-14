// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFormLayout::rowWrapPolicy、FUN_4187841c、FUN_4187a704、QFormLayout::verticalSpacing、QLayout::parentWidget，操作全局量 LAB_41879556、LAB_41879560，根据条件分支处理，包含循环遍历。
// 名称：FUN_41879420
// 地址：0x41879420
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QWidget *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  byte bVar13;
  QFormLayout *this_00;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  int local_74;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_5c;
  undefined4 local_58;
  int local_54;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c [2];

  this_00 = *(QFormLayout **)(param_1 + 4);
  if (((*(int *)(param_1 + 0x84) != param_2) &&
      ((param_2 < *(int *)(param_1 + 0xa4) || (*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0xa4)))
      )) || ((*(byte *)(param_1 + 0x72) & 0x3c) != 0)) {
    iVar17 = param_1 + 0xbc;
    *(int *)(param_1 + 0x84) = param_2;
    iVar14 = *(int *)(*(int *)(param_1 + 0x7c) + 4) / 2;
    iVar1 = QFormLayout::rowWrapPolicy();
    FUN_4187841c(iVar17);
    FUN_4187a704(iVar17,(iVar14 + 1) * 2);
    iVar2 = QFormLayout::verticalSpacing(this_00);
    if ((iVar2 < 0) &&
       (this = (QWidget *)QLayout::parentWidget((QLayout *)this_00), this != (QWidget *)0x0)) {
      local_58 = QWidget::style(this);
    }
    else {
      local_58 = 0;
    }
    FUN_41878da6(param_1);
    if (iVar1 == 2) {
      *(int *)(param_1 + 0xc4) = param_2;
    }
    else {
      *(undefined4 *)(param_1 + 0xc4) = 0;
      for (iVar16 = 0; iVar16 < iVar14; iVar16 = iVar16 + 1) {
        piVar3 = (int *)FUN_41878d8e(param_1 + 0x7c,iVar16,0);
        iVar15 = *piVar3;
        piVar3 = (int *)FUN_41878d8e(param_1 + 0x7c,iVar16,1);
        if (iVar15 != 0) {
          iVar10 = *(int *)(iVar15 + 0x10);
          iVar15 = 0;
          if (*piVar3 != 0) {
            iVar15 = *(int *)(*piVar3 + 8);
          }
          if (iVar15 + iVar10 <= param_2) {
            if (*(int *)(param_1 + 0xc4) < iVar10) {
              *(int *)(param_1 + 0xc4) = iVar10;
            }
            else {
              *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4);
            }
          }
        }
      }
    }
    bVar20 = true;
    bVar21 = iVar1 == 1;
    local_6c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    iVar16 = 1;
    bVar12 = false;
    for (local_74 = 0; local_74 < iVar14; local_74 = local_74 + 1) {
      puVar4 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,local_74,0);
      puVar4 = (undefined4 *)*puVar4;
      puVar5 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,local_74,1);
      puVar5 = (undefined4 *)*puVar5;
      iVar15 = iVar16;
      if (puVar4 == (undefined4 *)0x0) {
        bVar9 = bVar12;
        if (puVar5 != (undefined4 *)0x0) {
          local_5c = -1;
          iVar10 = -1;
          local_48 = -1;
LAB_41879556:
          iVar11 = puVar5[2];
          local_3c = puVar5[3];
          iVar19 = puVar5[5];
          goto LAB_41879560;
        }
      }
      else {
        local_5c = puVar4[3];
        iVar10 = puVar4[4];
        local_48 = puVar4[5];
        if (puVar5 != (undefined4 *)0x0) goto LAB_41879556;
        iVar19 = -1;
        local_3c = -1;
        iVar11 = -1;
LAB_41879560:
        if (iVar1 == 1) {
          if ((*(int *)(param_1 + 0xc4) < iVar10) || (param_2 < *(int *)(param_1 + 0xc4) + iVar11))
          {
LAB_4187957a:
            if (puVar4 != (undefined4 *)0x0) {
              uVar6 = FUN_41878700(iVar17,iVar16);
              FUN_41878910(uVar6,puVar4);
              if (iVar16 != 1) {
                uVar6 = QLayout::parentWidget((QLayout *)this_00);
                bVar9 = bVar12;
                if (iVar1 == 1) {
                  bVar9 = true;
                }
                iVar15 = FUN_41878700(iVar17,iVar16 + -1);
                uVar6 = FUN_41878814(uVar6,local_58,iVar2,bVar9,puVar4,0,local_6c,local_68);
                *(undefined4 *)(iVar15 + 0x14) = uVar6;
              }
              puVar4[0xb] = iVar16;
              *(undefined1 *)(puVar4 + 10) = 0;
              iVar15 = iVar16 + 1;
              piVar3 = (int *)FUN_41878700(iVar17,iVar16);
              local_68 = (undefined4 *)0x0;
              local_6c = puVar4;
              if (0 < *piVar3) {
                bVar20 = false;
              }
            }
            bVar9 = bVar21;
            if (puVar5 != (undefined4 *)0x0) {
              uVar6 = FUN_41878700(iVar17,iVar15);
              FUN_41878910(uVar6,puVar5);
              if (iVar15 != 1) {
                uVar6 = QLayout::parentWidget((QLayout *)this_00);
                if (iVar1 == 1) {
                  bVar12 = true;
                }
                iVar16 = FUN_41878700(iVar17,iVar15 + -1);
                uVar6 = FUN_41878814(uVar6,local_58,iVar2,bVar12,puVar5,0,local_6c,local_68);
                *(undefined4 *)(iVar16 + 0x14) = uVar6;
              }
              puVar5[0xb] = iVar15;
              *(undefined1 *)(puVar5 + 10) = 0;
              iVar16 = iVar15 + 1;
              piVar3 = (int *)FUN_41878700(iVar17,iVar15);
              local_68 = (undefined4 *)0x0;
              iVar15 = iVar16;
              local_6c = puVar5;
              if (0 < *piVar3) {
                bVar20 = false;
              }
            }
            goto LAB_41879662;
          }
        }
        else if (iVar1 == 2) goto LAB_4187957a;
        if (puVar4 == (undefined4 *)0x0) {
          local_4c = 0xffffff;
          uVar7 = 0;
          local_40 = 0;
        }
        else {
          local_4c = puVar4[7];
          uVar7 = FUN_418787ea(*puVar4);
          puVar4[0xb] = iVar16;
          *(bool *)(puVar4 + 10) = puVar5 != (undefined4 *)0x0;
          uVar7 = (uVar7 & 3) >> 1;
          local_40 = FUN_4187a598(puVar4);
        }
        if (puVar5 == (undefined4 *)0x0) {
          local_54 = 0xffffff;
          iVar15 = 0;
        }
        else {
          local_54 = puVar5[7];
          uVar8 = FUN_418787ea(*puVar5);
          if ((uVar8 & 2) != 0) {
            uVar7 = 1;
          }
          if (puVar4 == (undefined4 *)0x0) {
            bVar13 = *(byte *)(puVar5 + 1) ^ 1;
          }
          else {
            bVar13 = 1;
          }
          *(byte *)(puVar5 + 10) = bVar13;
          puVar5[0xb] = iVar16;
          iVar15 = FUN_4187a598(puVar5);
        }
        uVar18 = (undefined1)uVar7;
        piVar3 = (int *)FUN_41878700(iVar17,iVar16);
        if (local_3c < local_5c) {
          local_3c = local_5c;
        }
        if (iVar15 < local_40) {
          *piVar3 = local_40;
        }
        else {
          *piVar3 = iVar15;
        }
        piVar3[1] = local_3c;
        piVar3[3] = local_3c;
        piVar3[2] = 0x7ffff;
        *(undefined2 *)(piVar3 + 4) = 0x100;
        piVar3[5] = 0;
        local_30 = local_48;
        if (local_48 < iVar19) {
          piVar3 = local_2c;
        }
        else {
          piVar3 = &local_30;
        }
        local_2c[0] = iVar19;
        iVar15 = FUN_41878700(iVar17,iVar16);
        *(int *)(iVar15 + 4) = *piVar3;
        local_30 = local_4c;
        if (local_4c < local_54) {
          piVar3 = &local_30;
        }
        else {
          piVar3 = local_2c;
        }
        local_2c[0] = local_54;
        iVar15 = FUN_41878700(iVar17,iVar16);
        *(int *)(iVar15 + 8) = *piVar3;
        if (uVar7 == 0) {
          piVar3 = (int *)FUN_41878700(iVar17,iVar16);
          if (*piVar3 < 1) {
            uVar18 = 0;
          }
          else {
            uVar18 = 1;
          }
        }
        iVar15 = FUN_41878700(iVar17,iVar16);
        *(undefined1 *)(iVar15 + 0x10) = uVar18;
        iVar15 = FUN_41878700(iVar17,iVar16);
        *(undefined1 *)(iVar15 + 0x11) = 0;
        piVar3 = (int *)FUN_41878700(iVar17,iVar16);
        if (0 < *piVar3) {
          bVar20 = false;
        }
        if (iVar16 != 1) {
          uVar6 = QLayout::parentWidget((QLayout *)this_00);
          iVar15 = FUN_41878700(iVar17,iVar16 + -1);
          uVar6 = FUN_41878814(uVar6,local_58,iVar2,bVar12,puVar4,puVar5,local_6c,local_68);
          *(undefined4 *)(iVar15 + 0x14) = uVar6;
        }
        local_68 = puVar5;
        local_6c = puVar4;
        if (puVar4 == (undefined4 *)0x0) {
          local_68 = (undefined4 *)0x0;
          local_6c = puVar5;
        }
        iVar15 = iVar16 + 1;
        bVar9 = false;
      }
LAB_41879662:
      iVar16 = iVar15;
      bVar12 = bVar9;
    }
    if (bVar20) {
      uVar7 = QFormLayout::formAlignment();
      iVar1 = iVar16;
      if ((uVar7 & 0x40) == 0) {
        puVar4 = (undefined4 *)FUN_41878700(iVar17,iVar16);
        iVar1 = iVar16 + 1;
        *puVar4 = 1;
        puVar4[1] = 0;
        puVar4[2] = 0x7ffff;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0x100;
        puVar4[5] = 0;
        iVar2 = FUN_41878700(iVar17,iVar16);
        *(undefined1 *)(iVar2 + 0x10) = 1;
      }
      iVar16 = iVar1;
      if ((uVar7 & 0xc0) == 0) {
        puVar4 = (undefined4 *)FUN_4187a734(iVar17);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0x7ffff;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0x100;
        puVar4[5] = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_4187a734(iVar17);
        *puVar4 = 1;
        puVar4[1] = 0;
        puVar4[2] = 0x7ffff;
        puVar4[3] = 0;
        *(undefined2 *)(puVar4 + 4) = 0x100;
        puVar4[5] = 0;
        iVar1 = FUN_4187a734(iVar17);
        *(undefined1 *)(iVar1 + 0x10) = 1;
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_4187a734(iVar17);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0x7ffff;
      puVar4[3] = 0;
      *(undefined2 *)(puVar4 + 4) = 0x100;
      puVar4[5] = 0;
    }
    *(int *)(param_1 + 0xc0) = iVar16;
    *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xf3;
  }
  return;
}
