// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418ec80c、FUN_418ecdd8、QWidget::style、QFontMetrics::QFontMetrics、FUN_418ec7fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418eda6e
// 地址：0x418eda6e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eda6e(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QWidget *this;
  QAction *this_00;
  int iVar12;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  int local_c4;
  int local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int local_a8;
  int iStack_a4;
  QFontMetrics aQStack_a0 [4];
  int local_9c;
  QIcon aQStack_98 [4];
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  int local_84;
  int iStack_80;

  if ((int)((uint)*(byte *)(param_1 + 0x100) << 0x1f) < 0) {
    local_dc = param_1 + 0x108;
    local_d8 = param_1 + 0xe4;
    this = *(QWidget **)(param_1 + 4);
    local_d0 = param_3;
    local_c0 = param_2;
    uVar1 = FUN_418ec80c(local_d8);
    FUN_418ecdd8(local_dc,uVar1);
    FUN_418ecdd8(local_dc,*(undefined4 *)(*(int *)(param_1 + 0x108) + 4));
    iVar8 = *(int *)(param_1 + 0x108);
    if (*(int *)(iVar8 + 4) != 0) {
      iVar6 = *(int *)(iVar8 + 0xc);
      for (iVar9 = iVar8 + iVar6 + *(int *)(iVar8 + 4) * 0x10; iVar9 != iVar8 + iVar6;
          iVar9 = iVar9 + -0x10) {
        *(undefined4 *)(iVar9 + -0x10) = 0;
        *(undefined4 *)(iVar9 + -0xc) = 0;
        *(undefined4 *)(iVar9 + -8) = 0xffffffff;
        *(undefined4 *)(iVar9 + -4) = 0xffffffff;
      }
    }
    piVar2 = (int *)QWidget::style(this);
    local_d4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x22,0,this);
    QFontMetrics::QFontMetrics(aQStack_a0,(QFont *)(*(int *)(this + 0x14) + 0x28));
    local_e0 = (**(code **)(*piVar2 + 0x70))(piVar2,0x24,0,this);
    local_c4 = (**(code **)(*piVar2 + 0x70))(piVar2,0x23,0,this);
    local_c8 = (**(code **)(*piVar2 + 0x70))(piVar2,0x41,0,this);
    local_f0 = 0;
    local_ec = 0;
    local_cc = 0;
    local_e4 = 0;
    local_e8 = -1;
    while (iVar8 = FUN_418ec80c(local_d8), local_ec < iVar8) {
      puVar3 = (undefined4 *)FUN_418ec7fc(local_d8,local_ec);
      this_00 = (QAction *)*puVar3;
      iVar8 = QAction::isVisible(this_00);
      if (iVar8 != 0) {
        local_94 = -1;
        local_90 = -1;
        iVar8 = QAction::isSeparator(this_00);
        if (iVar8 == 0) {
          QAction::text();
          QAction::icon();
          iVar8 = QIcon::isNull();
          if (iVar8 == 0) {
            local_bc = &local_a8;
            local_8c = local_c8;
            uStack_88 = local_c8;
            FUN_4187ea64(local_bc,&local_94,&local_8c);
            local_94 = *local_bc;
            local_90 = local_bc[1];
          }
          else if (*(int *)(local_9c + 4) != 0) {
            QFontMetrics::size((int)&local_a8,(QString *)aQStack_a0,0x800,&local_9c);
            local_94 = local_a8;
            local_90 = iStack_a4;
          }
          QIcon::~QIcon(aQStack_98);
          FUN_4186e0ca(&local_9c);
          QStyleOptionMenuItem::QStyleOptionMenuItem((QStyleOptionMenuItem *)&local_8c);
          QMenuBar::initStyleOption((QMenuBar *)this,(QStyleOptionMenuItem *)&local_8c,this_00);
          piVar4 = (int *)QWidget::style(this);
          local_bc = &local_a8;
          (**(code **)(*piVar4 + 0x74))
                    (local_bc,piVar4,8,(QStyleOptionMenuItem *)&local_8c,&local_94,this);
          iVar8 = *local_bc;
          iVar6 = local_bc[1];
          local_94 = iVar8;
          local_90 = iVar6;
          if ((0 < iVar8) && (0 < iVar6)) {
            if (local_e8 == -1) {
              local_e4 = local_e4 + local_d4 + iVar8;
            }
            else {
              local_cc = local_cc + local_d4 + iVar8;
            }
            if (local_f0 < iVar6) {
              local_f0 = iVar6;
            }
            FUN_418efbda(local_dc);
            iVar9 = *(int *)(param_1 + 0x108);
            iVar10 = *(int *)(iVar9 + 0xc) + local_ec * 0x10;
            iVar7 = iVar9 + iVar10;
            *(undefined4 *)(iVar9 + iVar10) = 0;
            *(undefined4 *)(iVar7 + 4) = 0;
            *(int *)(iVar7 + 8) = iVar8 + -1;
            *(int *)(iVar7 + 0xc) = iVar6 + -1;
          }
          FUN_418b51fe(&local_8c);
        }
        else {
          iVar8 = (**(code **)(*piVar2 + 0x78))(piVar2,0x2f,0,this,0);
          piVar4 = &local_e8;
          if (iVar8 != 0) {
            piVar4 = &local_ec;
          }
          local_e8 = *piVar4;
        }
      }
      local_ec = local_ec + 1;
    }
    iVar6 = 0;
    piVar2 = (int *)QWidget::style(this);
    iVar8 = (**(code **)(*piVar2 + 0x70))(piVar2,0x21,0,this);
    if (local_d0 == -1) {
      local_d0 = local_e0;
    }
    iVar9 = local_d0 + iVar8 + local_d4;
    iVar8 = local_c4 + iVar8;
    local_ec = ((local_c0 - local_cc) - local_e0) - local_d4;
    for (; iVar7 = FUN_418ec80c(local_d8), iVar6 < iVar7; iVar6 = iVar6 + 1) {
      FUN_418efbda(local_dc);
      iVar12 = *(int *)(param_1 + 0x108);
      iVar10 = *(int *)(iVar12 + 0xc) + iVar6 * 0x10;
      puVar3 = (undefined4 *)(iVar12 + iVar10);
      iVar7 = FUN_418d6bc2(puVar3);
      if (iVar7 == 0) {
        iVar11 = puVar3[1];
        iVar7 = local_f0 + iVar11 + -1;
        puVar3[3] = iVar7;
        if ((local_e8 == -1) || (iVar6 < local_e8)) {
          puVar3[2] = puVar3[2] + (iVar9 - *(int *)(iVar12 + iVar10));
          *(int *)(iVar12 + iVar10) = iVar9;
        }
        else {
          iVar5 = ((iVar9 - local_e4) - local_e0) + local_ec;
          if (iVar5 < local_e4) {
            iVar8 = iVar8 + local_f0;
            local_e4 = local_e0;
            iVar9 = local_e0;
          }
          puVar3[2] = puVar3[2] + (iVar5 - *(int *)(iVar12 + iVar10));
          *(int *)(iVar12 + iVar10) = iVar5;
        }
        iVar10 = *(int *)(iVar12 + iVar10);
        puVar3[3] = iVar7 + (iVar8 - iVar11);
        puVar3[1] = iVar8;
        iVar9 = iVar9 + (puVar3[2] - iVar10) + 1 + local_d4;
        uVar1 = QWidget::layoutDirection();
        iVar7 = *(int *)(this + 0x14);
        local_84 = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
        iStack_80 = *(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x14);
        local_8c = 0;
        uStack_88 = 0;
        QStyle::visualRect((QStyle *)&local_b8,uVar1,&local_8c,puVar3);
        *puVar3 = local_b8;
        puVar3[1] = uStack_b4;
        puVar3[2] = uStack_b0;
        puVar3[3] = uStack_ac;
      }
    }
    QFontMetrics::~QFontMetrics(aQStack_a0);
  }
  return;
}
