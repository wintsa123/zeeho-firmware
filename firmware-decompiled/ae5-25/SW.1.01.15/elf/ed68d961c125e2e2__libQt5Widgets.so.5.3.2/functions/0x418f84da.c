// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fa900、FUN_418739be、FUN_418fa91c、FUN_418f716c、FUN_418f71d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f84da
// 地址：0x418f84da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f84da(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  int iVar9;

  iVar4 = FUN_418fa900();
  if (iVar4 != 0) {
    this = *(QWidget **)(param_1 + 4);
    iVar4 = FUN_418739be(*(undefined4 *)(param_1 + 0x11c),0x10);
    if (iVar4 == 0) {
      iVar9 = param_1 + 0x114;
      iVar4 = FUN_418fa91c(iVar9,param_2);
      iVar7 = *(int *)(param_1 + 0x110);
      bVar3 = FUN_418f716c(*(undefined4 *)(param_1 + 0x108));
      bVar3 = bVar3 ^ 1;
      iVar5 = *(int *)(this + 0x14);
      if (bVar3 == 0) {
        iVar8 = *(int *)(iVar5 + 0x1c);
        iVar5 = *(int *)(iVar5 + 0x14);
      }
      else {
        iVar8 = *(int *)(iVar5 + 0x18);
        iVar5 = *(int *)(iVar5 + 0x10);
      }
      iVar6 = FUN_418f71d0(param_1);
      piVar1 = (int *)(iVar4 + 0x10);
      if (bVar3 == 0) {
        piVar1 = (int *)(iVar4 + 0x14);
      }
      piVar2 = (int *)(iVar4 + 0x18);
      if (bVar3 == 0) {
        piVar2 = (int *)(iVar4 + 0x1c);
      }
      iVar6 = ((iVar8 - iVar5) + 1) - iVar6;
      if (*piVar1 < *(int *)(param_1 + 0x110)) {
        iVar4 = 0;
        if (param_2 != 0) {
          iVar4 = 8;
        }
        *(int *)(param_1 + 0x110) = *piVar1 - iVar4;
      }
      else if (*(int *)(param_1 + 0x110) + iVar6 < *piVar2) {
        *(int *)(param_1 + 0x110) = (*piVar2 - iVar6) + 1;
      }
      QWidget::setEnabled(*(QWidget **)(param_1 + 0x11c),0 < *(int *)(param_1 + 0x110));
      if (bVar3 == 0) {
        iVar4 = FUN_418faa8e(iVar9);
        iVar4 = *(int *)(iVar4 + 0x1c);
      }
      else {
        iVar4 = FUN_418faa8e(iVar9);
        iVar4 = *(int *)(iVar4 + 0x18);
      }
      QWidget::setEnabled(*(QWidget **)(param_1 + 0x118),iVar6 <= iVar4 - *(int *)(param_1 + 0x110))
      ;
      if (*(int *)(param_1 + 0x110) != iVar7) {
        QWidget::update(this);
        FUN_418f84ba(param_1,0);
        return;
      }
    }
  }
  return;
}
