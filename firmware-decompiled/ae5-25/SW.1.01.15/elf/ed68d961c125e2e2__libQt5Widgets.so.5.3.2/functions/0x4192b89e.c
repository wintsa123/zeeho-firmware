// 功能：QHeaderView：初始化 Sections。
// 名称：initializeSections
// 地址：0x4192b89e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::initializeSections(int, int) */

void __thiscall QHeaderView::initializeSections(QHeaderView *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_2c [2];

  iVar4 = *(int *)(this + 4);
  iVar5 = param_2 + 1;
  *(undefined4 *)(iVar4 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x2cc) = 0xffffffff;
  iVar6 = *(int *)(*(int *)(iVar4 + 0x338) + 4);
  if (iVar5 < iVar6) {
    FUN_4192b64c(iVar4,iVar5,iVar6 + -1);
    iVar3 = *(int *)(*(int *)(iVar4 + 0x2c0) + 0xc);
    if (iVar3 != 0) {
      if (iVar3 < iVar6 - iVar5) {
        for (local_2c[0] = iVar5; local_2c[0] < *(int *)(*(int *)(iVar4 + 0x338) + 4);
            local_2c[0] = local_2c[0] + 1) {
          FUN_4192f072(iVar4 + 0x2c0,local_2c);
        }
      }
      else {
        iVar7 = iVar4 + 0x2c0;
        FUN_4190e4fc(iVar7);
        iVar9 = *(int *)(iVar4 + 0x2c0);
        iVar3 = 0;
        do {
          local_2c[0] = iVar9;
          if (*(int *)(iVar9 + 0x18) == iVar3) break;
          iVar3 = iVar3 + 1;
          local_2c[0] = *(int *)(*(int *)(iVar9 + 4) + -4 + iVar3 * 4);
        } while (iVar9 == local_2c[0]);
        while (FUN_4190e4fc(iVar7), local_2c[0] != *(int *)(iVar4 + 0x2c0)) {
          if (param_2 < *(int *)(local_2c[0] + 8)) {
            local_2c[0] = FUN_4190e54c(iVar7);
          }
          else {
            FUN_4190e298(local_2c);
          }
        }
      }
    }
  }
  if (*(int *)(*(int *)(iVar4 + 0x2b8) + 4) != 0) {
    iVar9 = iVar4 + 0x2b8;
    iVar3 = iVar4 + 0x2b4;
    if (iVar5 < iVar6) {
      iVar7 = 0;
      for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
        iVar2 = *(int *)(*(int *)(iVar4 + 0x2b8) + iVar8 * 4 +
                        *(int *)(*(int *)(iVar4 + 0x2b8) + 0xc));
        if (iVar2 < iVar5) {
          piVar1 = (int *)FUN_4187ca14(iVar9,iVar7);
          *piVar1 = iVar2;
          piVar1 = (int *)FUN_4187ca14(iVar3,iVar2);
          *piVar1 = iVar7;
          iVar7 = iVar7 + 1;
        }
      }
      FUN_4187c9e4(iVar9,iVar5);
      FUN_4187c9e4(iVar3,iVar5);
    }
    else {
      FUN_4187c9e4(iVar9,iVar5);
      FUN_4187c9e4(iVar3,iVar5);
      for (iVar7 = iVar6; iVar7 < iVar5; iVar7 = iVar7 + 1) {
        piVar1 = (int *)FUN_4187ca14(iVar9,iVar7);
        *piVar1 = iVar7;
        piVar1 = (int *)FUN_4187ca14(iVar3,iVar7);
        *piVar1 = iVar7;
      }
    }
  }
  iVar3 = *(int *)(iVar4 + 0x328);
  if (iVar3 == 1) {
    *(int *)(iVar4 + 0x304) = iVar5;
  }
  else if (iVar3 == 3) {
    *(int *)(iVar4 + 0x308) = iVar5;
  }
  if (iVar6 < iVar5) {
    FUN_4192b6e2(iVar4,param_1,param_2,
                 (param_2 - param_1) * *(int *)(iVar4 + 0x30c) + *(int *)(iVar4 + 0x30c),iVar3);
  }
  iVar5 = *(int *)(*(int *)(iVar4 + 0x338) + 4);
  if (iVar6 != iVar5) {
    sectionCountChanged(this,iVar6,iVar5);
  }
  QWidget::update(*(QWidget **)(iVar4 + 0x150));
  return;
}
