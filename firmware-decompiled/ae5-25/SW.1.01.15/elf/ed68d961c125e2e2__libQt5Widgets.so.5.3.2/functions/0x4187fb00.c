// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QStackedLayout::sizeHint、FUN_4188012c、FUN_4188011c、QWidget::sizePolicy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sizeHint
// 地址：0x4187fb00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::sizeHint() const */

void QStackedLayout::sizeHint(void)

{
  int *in_r0;
  int iVar1;
  undefined4 *puVar2;
  QWidget *this;
  uint uVar3;
  int in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *local_30;
  int iStack_2c;

  iVar5 = *(int *)(in_r1 + 4);
  *in_r0 = 0;
  in_r0[1] = 0;
  iVar5 = iVar5 + 0x70;
  local_30 = in_r0;
  iStack_2c = in_r1;
  iVar1 = FUN_4188012c(iVar5);
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)FUN_4188011c(iVar5,iVar4);
    this = (QWidget *)(**(code **)(*(int *)*puVar2 + 0x34))();
    if (this != (QWidget *)0x0) {
      (**(code **)(*(int *)this + 0x38))(&local_30,this);
      iVar6 = iStack_2c;
      piVar7 = local_30;
      uVar3 = QWidget::sizePolicy(this);
      if ((uVar3 & 0xfffff) >> 0x10 == 0xd) {
        piVar7 = (int *)0x0;
      }
      uVar3 = QWidget::sizePolicy(this);
      if ((uVar3 & 0xffffff) >> 0x14 == 0xd) {
        iVar6 = 0;
      }
      if (*in_r0 < (int)piVar7) {
        *in_r0 = (int)piVar7;
      }
      else {
        *in_r0 = *in_r0;
      }
      if (iVar6 < in_r0[1]) {
        in_r0[1] = in_r0[1];
      }
      else {
        in_r0[1] = iVar6;
      }
    }
  }
  return;
}
