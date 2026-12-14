// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、FUN_418fa6e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191af28
// 地址：0x4191af28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191af28(int param_1)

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
  uint uVar10;
  int iVar11;
  QWidget *this;
  int iVar12;
  int iVar13;
  int local_40;
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  this = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::style(this);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x3d,0);
  piVar1 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x3b,0);
  iVar9 = ((*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1) /
          10;
  if (iVar3 <= iVar9) {
    iVar9 = iVar3;
  }
  piVar1 = (int *)QWidget::style(this);
  iVar4 = (**(code **)(*piVar1 + 0x78))(piVar1,9,0,this,0);
  if (*(int **)(param_1 + 0x158) == (int *)0x0) {
    local_34 = 0;
    local_40 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x38))(&local_38);
    local_40 = local_38;
  }
  uVar10 = 0;
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x38))(auStack_30);
  iVar5 = *(int *)(param_1 + 0x158);
  iVar13 = 6;
  iVar12 = local_2c;
  while (iVar13 = iVar13 + -1, iVar13 != 0) {
    if (iVar5 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = local_34 + iVar2;
    }
    iVar7 = *(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14);
    iVar8 = iVar7 + 1;
    iVar11 = iVar8 - iVar3;
    if (iVar8 < 0) {
      iVar8 = iVar7 + 4;
    }
    uVar10 = ((iVar11 - iVar12) - iVar2) - iVar6;
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    if (iVar8 >> 2 <= (int)uVar10) break;
    iVar2 = iVar2 / 2;
    iVar3 = iVar3 / 2;
    if ((iVar5 != 0) && (local_34 = (local_34 - iVar2) + -2, local_34 < 4)) {
      local_34 = 4;
    }
    iVar12 = (iVar12 - iVar2) + -1;
    if (iVar12 < 4) {
      iVar12 = 4;
    }
  }
  if (iVar5 != 0) {
    iVar6 = *(int *)(this + 0x14);
    iVar13 = (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1;
    if (iVar4 == 0) {
      iVar4 = (iVar13 - iVar9) - local_40;
    }
    else {
      iVar4 = iVar13 / 2 - local_40 / 2;
    }
    FUN_418fa6e6(iVar5,iVar4,
                 (((*(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14)) + 1) - iVar3) - local_34,
                 local_40,local_34);
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    FUN_418fa6e6(*(int *)(param_1 + 0x154),iVar9,0,
                 (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) +
                 1 + iVar9 * -2,uVar10);
  }
  FUN_418fa6e6(*(undefined4 *)(param_1 + 0x15c),iVar9,iVar2 + uVar10,
               (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1
               + iVar9 * -2,iVar12);
  return;
}
