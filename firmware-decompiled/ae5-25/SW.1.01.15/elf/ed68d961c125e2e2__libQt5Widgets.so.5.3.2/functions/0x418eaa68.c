// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e91b2、FUN_418e7b38、QWidget::style、FUN_418ec80c、FUN_418ec7fc，操作全局量 LAB_418eab7e、LAB_418eabc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eaa68
// 地址：0x418eaa68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eaa68(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QRect *pQVar6;
  undefined4 uVar7;
  QWidget *this;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  QWidget *this_00;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  undefined1 auStack_48 [4];
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((*(byte **)(param_1 + 0x130) != (byte *)0x0) && ((**(byte **)(param_1 + 0x130) & 3) != 0)) {
    this_00 = *(QWidget **)(param_1 + 4);
    FUN_418e91b2();
    uVar11 = **(byte **)(param_1 + 0x130) & 1;
    if ((**(byte **)(param_1 + 0x130) & 1) != 0) {
      uVar11 = FUN_418e7b38(param_1);
    }
    uVar12 = **(byte **)(param_1 + 0x130) & 2;
    if ((**(byte **)(param_1 + 0x130) & 2) != 0) {
      uVar12 = FUN_418e7b38(param_1);
    }
    piVar1 = (int *)QWidget::style(this_00);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1d,0,this_00);
    piVar1 = (int *)QWidget::style(this_00);
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1e,0,this_00);
    iVar13 = param_1 + 0xe4;
    iVar16 = *(int *)(param_1 + 0x10c);
    if (param_3 == 2) {
      iVar4 = FUN_418ec80c(iVar13);
      iVar9 = 0;
      for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
        piVar1 = (int *)FUN_418ec7fc(iVar13);
        if (*piVar1 == param_2) {
          uVar11 = uVar11 - iVar9;
          goto LAB_418eab7e;
        }
        iVar5 = *(int *)(iVar16 + 0xc) + iVar8 * 0x10 + iVar16;
        iVar9 = iVar9 + (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 4)) + 1;
      }
    }
    else {
      iVar4 = FUN_418ec80c(iVar13);
      iVar9 = 0;
      for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
        iVar5 = *(int *)(iVar16 + 0xc) + iVar8 * 0x10 + iVar16;
        iVar9 = iVar9 + (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 4)) + 1;
        piVar1 = (int *)FUN_418ec7fc(iVar13);
        if (*piVar1 == param_2) {
          if (param_3 == 3) {
            uVar11 = iVar9 - uVar11;
          }
          iVar16 = (*(int *)(*(int *)(this_00 + 0x14) + 0x1c) -
                   *(int *)(*(int *)(this_00 + 0x14) + 0x14)) + 1;
          if (param_3 == 3) {
            uVar11 = (iVar16 / 2 - uVar12) - uVar11;
          }
          else {
            uVar11 = (iVar16 - uVar12) - iVar9;
          }
          if (uVar11 != 0) {
            uVar11 = uVar11 + iVar3 * -2;
          }
          goto LAB_418eab7e;
        }
      }
    }
    uVar11 = 0;
LAB_418eab7e:
    iVar16 = *(int *)(param_1 + 0x10c);
    uVar15 = uVar11 >> 0x1f;
    uVar12 = uVar11;
    for (iVar4 = 0; iVar4 < *(int *)(iVar16 + 4); iVar4 = iVar4 + 1) {
      iVar8 = *(int *)(iVar16 + 0xc) + iVar4 * 0x10 + iVar16;
      uVar12 = uVar12 + (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 4)) + 1;
      if ((*(int *)(*(int *)(this_00 + 0x14) + 0x1c) - *(int *)(*(int *)(this_00 + 0x14) + 0x14)) +
          1 < (int)uVar12) {
        uVar15 = uVar15 | 2;
        goto LAB_418eabc2;
      }
    }
    if ((int)((uint)**(byte **)(param_1 + 0x130) << 0x1e) < 0) {
      uVar12 = ((((*(int *)(*(int *)(this_00 + 0x14) + 0x1c) -
                  *(int *)(*(int *)(this_00 + 0x14) + 0x14)) + 1) - (uVar12 - uVar11)) + iVar3 * -2)
               - iVar2;
    }
    else {
LAB_418eabc2:
      uVar12 = uVar11;
    }
    bVar14 = (byte)uVar15;
    if ((int)uVar11 < 0) {
      uVar12 = uVar12 - iVar2;
    }
    else if ((**(byte **)(param_1 + 0x130) & 1) != 0) {
      uVar12 = 0;
    }
    FUN_418e7b60(auStack_48,param_1,this_00);
    piVar1 = (int *)QWidget::style(this_00);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x20,0,this_00);
    iVar4 = *(int *)(this_00 + 0x14);
    iVar3 = *(int *)(iVar4 + 0x14);
    iVar16 = (*(int *)(iVar4 + 0x1c) - iVar3) + 1;
    if (iVar16 < (local_3c - local_44) + iVar2 * -2) {
      local_38 = *(int *)(iVar4 + 0x10);
      local_34 = *(int *)(iVar4 + 0x14);
      local_30 = *(int *)(iVar4 + 0x18);
      local_2c = *(int *)(iVar4 + 0x1c);
      iVar8 = *(int *)(*(byte **)(param_1 + 0x130) + 4);
      local_44 = local_44 + iVar2;
      uVar15 = **(byte **)(param_1 + 0x130) & 3 & uVar15;
      if ((iVar8 < (int)uVar12) && ((int)(uVar15 << 0x1f) < 0)) {
        iVar8 = iVar16 - (uVar12 - iVar8);
        if (iVar16 < iVar8) {
          local_2c = iVar8 + iVar3 + -1;
        }
      }
      else if ((int)(uVar15 << 0x1e) < 0) {
        iVar16 = (uVar12 - iVar8) + iVar3;
        if (iVar16 < local_44) {
          iVar16 = local_44;
        }
        if (iVar16 < iVar3) {
          bVar14 = bVar14 & 0xfe;
          uVar12 = 0;
          local_34 = iVar16;
        }
      }
      if (local_3c - iVar2 < local_2c) {
        local_2c = local_3c - iVar2;
      }
      if (local_34 < local_44) {
        local_34 = local_44;
      }
      if ((((local_38 != *(int *)(iVar4 + 0x10)) || (local_30 != *(int *)(iVar4 + 0x18))) ||
          (iVar3 != local_34)) || (*(int *)(iVar4 + 0x1c) != local_2c)) {
        QWidget::setGeometry(this_00,(QRect *)&local_38);
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x130) + 4);
    if ((int)uVar12 < 1) {
      iVar2 = uVar12 - iVar2;
    }
    else {
      iVar2 = -iVar2;
    }
    uVar11 = *(byte *)(param_1 + 0x100) & 1;
    if (((*(byte *)(param_1 + 0x100) & 1) == 0) && (iVar2 != 0)) {
      for (; (int)uVar11 < *(int *)(*(int *)(param_1 + 0x10c) + 4); uVar11 = uVar11 + 1) {
        pQVar6 = (QRect *)FUN_418ece08(param_1 + 0x10c,uVar11);
        *(int *)(pQVar6 + 4) = *(int *)(pQVar6 + 4) + iVar2;
        *(int *)(pQVar6 + 0xc) = *(int *)(pQVar6 + 0xc) + iVar2;
        uVar7 = FUN_418ec7fc(iVar13,uVar11);
        this = (QWidget *)FUN_418ece88(param_1 + 0x110,uVar7);
        if (this != (QWidget *)0x0) {
          QWidget::setGeometry(this,pQVar6);
        }
      }
    }
    pbVar10 = *(byte **)(param_1 + 0x130);
    *(int *)(pbVar10 + 4) = iVar2 + *(int *)(pbVar10 + 4);
    *pbVar10 = *pbVar10 & 0xfc | bVar14;
    if (param_4 != 0) {
      FUN_418ea630(param_1,param_2,0xffffffff,1,0);
    }
    QWidget::update(this_00);
  }
  return;
}
