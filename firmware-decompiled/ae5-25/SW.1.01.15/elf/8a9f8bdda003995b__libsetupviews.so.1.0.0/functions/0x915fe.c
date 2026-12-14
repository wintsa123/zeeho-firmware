// 功能：SetupFilterArea::moveAdjustBtn：判断触摸点是否在区域内或拖动状态，把坐标限制到 this+0x40/0x44/0x48/0x4c 边界，更新调节按钮位置与坐标并重绘。
// 名称：moveAdjustBtn
// 地址：0x915fe
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::moveAdjustBtn(QPoint) */

void SetupFilterArea::moveAdjustBtn(SetupFilterArea *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;

  iVar1 = QWidget::x();
  iVar2 = QWidget::y();
  iVar3 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  if (((((-1 < param_2 - iVar1) &&
        (param_2 - iVar1 <= (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1)) &&
       (-1 < param_3 - iVar2)) &&
      (param_3 - iVar2 <= (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1)) ||
     (param_1[0x3c] != (SetupFilterArea)0x0)) {
    iVar1 = *(int *)(param_1 + 0x40);
    if ((param_2 < iVar1) ||
       (iVar1 = *(int *)(param_1 + 0x48) + 1, local_20 = param_2, iVar1 < param_2)) {
      local_20 = iVar1;
    }
    if (param_3 < *(int *)(param_1 + 0x44)) {
      local_1c = *(int *)(param_1 + 0x44);
    }
    else {
      local_1c = param_3;
      if (*(int *)(param_1 + 0x4c) + 1 < param_3) {
        local_1c = *(int *)(param_1 + 0x4c) + 1;
      }
    }
    updateAdjustBtnPos(param_1);
    updateCoordinate(param_1,(QPoint *)&local_20);
    QWidget::update();
    param_1[0x3c] = (SetupFilterArea)0x1;
  }
  return;
}
