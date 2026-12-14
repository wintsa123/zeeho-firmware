// 功能：实现 swapSections：复制、移动或整理数据；调用 QHeaderView::swapSections、FUN_419296cc、FUN_4192ad86、FUN_4192ae26、FUN_4192ed5a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：swapSections
// 地址：0x4192b774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::swapSections(int, int) */

void __thiscall QHeaderView::swapSections(QHeaderView *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (param_1 != param_2) {
    iVar9 = *(int *)(this + 4);
    FUN_419296cc(iVar9);
    if ((((-1 < param_1) && (iVar7 = *(int *)(*(int *)(iVar9 + 0x338) + 4), param_1 < iVar7)) &&
        (-1 < param_2)) && (param_2 < iVar7)) {
      uVar1 = FUN_4192ad86(iVar9,param_1);
      uVar2 = FUN_4192ae26(iVar9);
      iVar7 = FUN_4192ed5a(iVar9,param_1);
      uVar3 = FUN_4192ad86(iVar9,param_2);
      uVar4 = FUN_4192ae26(iVar9);
      iVar5 = FUN_4192ed5a(iVar9,param_2);
      if (*(int *)(iVar9 + 0x29c) == 1) {
        *(undefined1 *)(iVar9 + 0x2fc) = 1;
      }
      FUN_4192b6e2(iVar9,param_2,param_2,uVar1,uVar2);
      FUN_4192b6e2(iVar9,param_1,param_1,uVar3,uVar4);
      FUN_4192f43e(iVar9);
      piVar6 = (int *)FUN_4187ca14(iVar9 + 0x2b4,iVar7);
      *piVar6 = param_2;
      piVar6 = (int *)FUN_4187ca14(iVar9 + 0x2b8,param_2);
      *piVar6 = iVar7;
      piVar6 = (int *)FUN_4187ca14(iVar9 + 0x2b4,iVar5);
      *piVar6 = param_1;
      piVar6 = (int *)FUN_4187ca14(iVar9 + 0x2b8,param_1);
      iVar8 = *(int *)(iVar9 + 0x2c0);
      *piVar6 = iVar5;
      if (*(int *)(iVar8 + 0xc) != 0) {
        uVar1 = FUN_4192ed6e(iVar9,param_1);
        uVar2 = FUN_4192ed6e(iVar9,param_2);
        FUN_4192f724(iVar9,param_1,uVar2);
        FUN_4192f724(iVar9,param_2,uVar1);
      }
      QWidget::update(*(QWidget **)(iVar9 + 0x150));
      sectionMoved(this,iVar7,param_1,param_2);
      sectionMoved(this,iVar5,param_2,param_1);
      return;
    }
  }
  return;
}
