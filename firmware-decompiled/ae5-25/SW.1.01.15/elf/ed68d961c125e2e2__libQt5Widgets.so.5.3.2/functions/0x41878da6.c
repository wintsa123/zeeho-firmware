// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFormLayout::rowWrapPolicy、QLayout::parentWidget、QWidget::style、QFormLayout::verticalSpacing、QFormLayout::horizontalSpacing，操作全局量 LAB_41879170、LAB_41878ea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41878da6
// 地址：0x41878da6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41878da6(int param_1)

{
  int iVar1;
  QWidget *this;
  QStyle *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  QLayout *this_00;
  int iVar18;
  int local_70;
  int local_6c;
  int local_68;
  int local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  int local_34 [4];

  if ((*(byte *)(param_1 + 0x72) & 0x30) == 0) goto LAB_41879170;
  this_00 = *(QLayout **)(param_1 + 4);
  iVar1 = QFormLayout::rowWrapPolicy();
  iVar14 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfc;
  this = (QWidget *)QLayout::parentWidget(this_00);
  if (this == (QWidget *)0x0) {
    pQVar2 = (QStyle *)0x0;
  }
  else {
    pQVar2 = (QStyle *)QWidget::style(this);
  }
  iVar3 = QFormLayout::verticalSpacing((QFormLayout *)this_00);
  if (iVar1 == 2) {
    local_70 = 0;
  }
  else {
    local_70 = QFormLayout::horizontalSpacing((QFormLayout *)this_00);
  }
  iVar18 = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_6c = 0;
  local_68 = 0;
  cVar12 = '\0';
  cVar11 = '\0';
  puVar16 = (undefined4 *)0x0;
  puVar17 = (undefined4 *)0x0;
  for (local_5c = 0; local_5c < iVar14 / 2; local_5c = local_5c + 1) {
    puVar4 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,local_5c,0);
    puVar4 = (undefined4 *)*puVar4;
    puVar5 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,local_5c,1);
    puVar5 = (undefined4 *)*puVar5;
    if (puVar4 == (undefined4 *)0x0) {
      if (puVar5 != (undefined4 *)0x0) goto LAB_41878ea2;
      puVar5 = puVar16;
      puVar4 = puVar17;
    }
    else {
      uVar6 = QFormLayout::fieldGrowthPolicy();
      FUN_41878762(puVar4,iVar3,uVar6,0);
      if (*(char *)((int)puVar4 + 5) != '\0') {
        *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfc | 1;
      }
      uVar7 = FUN_418787ea(*puVar4);
      if ((uVar7 & 2) != 0) {
        cVar11 = '\x01';
      }
      if ((uVar7 & 1) != 0) {
        cVar12 = '\x01';
      }
      if (puVar5 != (undefined4 *)0x0) {
LAB_41878ea2:
        uVar6 = QFormLayout::fieldGrowthPolicy();
        if (puVar4 == (undefined4 *)0x0) {
          uVar13 = *(undefined1 *)(puVar5 + 1);
        }
        else {
          uVar13 = 0;
        }
        FUN_41878762(puVar5,iVar3,uVar6,uVar13);
        iVar10 = local_70;
        if ((puVar4 == (undefined4 *)0x0) && (*(char *)(puVar5 + 1) != '\0')) {
          iVar10 = 0;
        }
        puVar5[8] = iVar10;
        if (*(char *)((int)puVar5 + 5) != '\0') {
          *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfc | 1;
        }
        uVar7 = FUN_418787ea(*puVar5);
        if ((uVar7 & 2) != 0) {
          cVar11 = '\x01';
        }
        if ((uVar7 & 1) != 0) {
          cVar12 = '\x01';
        }
      }
      if (((local_70 < 0) || (iVar3 < 0)) && (pQVar2 != (QStyle *)0x0)) {
        if (puVar4 == (undefined4 *)0x0) {
          local_54 = 1;
        }
        else {
          local_54 = FUN_418787f0(*puVar4);
        }
        if (puVar5 == (undefined4 *)0x0) {
          local_50 = 1;
        }
        else {
          local_50 = FUN_418787f0(*puVar5);
        }
        if (-1 < iVar3) {
          if ((-1 < local_70) || (iVar1 == 2)) goto LAB_41878f9a;
          if (puVar4 == (undefined4 *)0x0) goto LAB_418790e2;
          if (puVar5 == (undefined4 *)0x0) goto LAB_41878f9a;
LAB_41879092:
          uVar6 = QStyle::combinedLayoutSpacing(pQVar2,0x40,0x100,1,0,this);
          puVar5[8] = uVar6;
          goto LAB_41878f9a;
        }
        if (iVar1 == 2) {
          local_4c = puVar4;
          if (puVar16 == (undefined4 *)0x0) {
            if (puVar4 == (undefined4 *)0x0) {
              local_4c = puVar17;
            }
            if (puVar17 != (undefined4 *)0x0) {
              puVar16 = puVar17;
              goto LAB_41878f4c;
            }
            uVar6 = 1;
          }
          else {
            if (puVar4 == (undefined4 *)0x0) {
              local_4c = puVar16;
            }
LAB_41878f4c:
            uVar6 = FUN_418787f0(*puVar16);
          }
          if (local_4c == (undefined4 *)0x0) {
            uVar8 = 1;
          }
          else {
            uVar8 = FUN_418787f0(*local_4c);
          }
          if ((puVar4 != (undefined4 *)0x0) && (puVar16 != (undefined4 *)0x0)) {
            uVar6 = QStyle::combinedLayoutSpacing(pQVar2,uVar6,local_54,2,0,this);
            puVar4[9] = uVar6;
          }
          if ((puVar5 != (undefined4 *)0x0) && (local_4c != (undefined4 *)0x0)) {
            uVar6 = QStyle::combinedLayoutSpacing(pQVar2,uVar8,local_50,2,0,this);
            puVar5[9] = uVar6;
          }
          goto LAB_41878f9a;
        }
        if (puVar17 == (undefined4 *)0x0) {
          if (puVar16 != (undefined4 *)0x0) {
            puVar17 = puVar16;
            goto LAB_4187900c;
          }
          uVar6 = 1;
LAB_41879018:
          uVar8 = 1;
        }
        else {
LAB_4187900c:
          uVar6 = FUN_418787f0(*puVar17);
          if (puVar16 == (undefined4 *)0x0) goto LAB_41879018;
          uVar8 = FUN_418787f0(*puVar16);
        }
        if (puVar4 != (undefined4 *)0x0) {
          if (puVar5 == (undefined4 *)0x0) {
            iVar10 = QStyle::combinedLayoutSpacing(pQVar2,uVar6,local_54,2,0,this);
            iVar9 = QStyle::combinedLayoutSpacing(pQVar2,uVar8,local_54,2,0,this);
            if (iVar10 < iVar9) {
              puVar4[9] = iVar9;
            }
            else {
              puVar4[9] = iVar10;
            }
          }
          else {
            uVar6 = QStyle::combinedLayoutSpacing(pQVar2,uVar6,local_54,2,0,this);
            puVar4[9] = uVar6;
            uVar6 = QStyle::combinedLayoutSpacing(pQVar2,uVar8,local_50,2,0,this);
            puVar5[9] = uVar6;
            if (local_70 < 0) goto LAB_41879092;
          }
          goto LAB_41878f9a;
        }
        if (puVar5 != (undefined4 *)0x0) {
          iVar10 = QStyle::combinedLayoutSpacing(pQVar2,uVar6,local_50,2,0,this);
          iVar9 = QStyle::combinedLayoutSpacing(pQVar2,uVar8,local_50,2,0,this);
          if (iVar10 < iVar9) {
            puVar5[9] = iVar9;
          }
          else {
            puVar5[9] = iVar10;
          }
          if (local_70 < 0) goto LAB_418790e2;
          goto LAB_418790e8;
        }
        if (local_70 < 0) {
LAB_418790e2:
          if (*(char *)(puVar5 + 1) == '\0') goto LAB_41879092;
          goto LAB_418790e8;
        }
LAB_418791d4:
        puVar4 = (undefined4 *)0x0;
      }
      else {
LAB_41878f9a:
        if (puVar4 == (undefined4 *)0x0) {
LAB_418790e8:
          if (puVar5 == (undefined4 *)0x0) goto LAB_418791d4;
          if (iVar18 < (int)puVar5[2]) {
            iVar18 = puVar5[2];
          }
          if (local_34[2] < (int)puVar5[4]) {
            local_34[2] = puVar5[4];
          }
          else {
          }
        }
        else {
          if (local_68 < (int)puVar4[2]) {
            local_68 = puVar4[2];
          }
          if (local_34[0] < (int)puVar4[4]) {
            local_34[0] = puVar4[4];
          }
          else {
          }
          if (puVar5 != (undefined4 *)0x0) {
            iVar10 = puVar5[2] + puVar5[8];
            if (local_6c < iVar10) {
              local_6c = iVar10;
            }
            iVar10 = puVar5[8] + puVar5[4];
            if (iVar10 < local_34[1]) {
            }
            else {
              local_34[1] = iVar10;
            }
          }
        }
      }
    }
    puVar16 = puVar5;
    puVar17 = puVar4;
  }
  if (iVar1 == 2) {
    piVar15 = local_34 + 1;
    if (local_34[2] < local_34[1]) {
      local_34[2] = local_34[1];
    }
    else {
      piVar15 = local_34 + 2;
    }
    if (local_34[2] <= local_34[0]) {
      piVar15 = local_34;
    }
    *(int *)(param_1 + 0xa0) = *piVar15;
    if (local_68 < iVar18) {
      local_68 = iVar18;
    }
    if (local_68 < local_6c) {
      *(int *)(param_1 + 0x9c) = local_6c;
    }
    else {
      *(int *)(param_1 + 0x9c) = local_68;
    }
    uVar6 = 0;
LAB_41879158:
    *(undefined4 *)(param_1 + 0xa4) = uVar6;
  }
  else {
    iVar14 = local_34[1] + local_34[0];
    if (local_34[1] + local_34[0] < local_34[2]) {
      iVar14 = local_34[2];
    }
    *(int *)(param_1 + 0xa0) = iVar14;
    if (iVar1 == 0) {
      if (local_6c + local_68 < iVar18) {
        *(int *)(param_1 + 0x9c) = iVar18;
      }
      else {
        *(int *)(param_1 + 0x9c) = local_6c + local_68;
      }
      uVar6 = 0xffffff;
      goto LAB_41879158;
    }
    *(int *)(param_1 + 0xa4) = local_34[0] + local_6c;
    if (local_68 < iVar18) {
      local_68 = iVar18;
    }
    if (local_68 < local_6c) {
      *(int *)(param_1 + 0x9c) = local_6c;
    }
    else {
      *(int *)(param_1 + 0x9c) = local_68;
    }
  }
  *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0x3f | cVar11 << 6 | cVar12 << 7;
LAB_41879170:
  *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xcf;
  return;
}
