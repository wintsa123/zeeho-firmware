// 功能：实现 rect：处理相关业务逻辑；调用 QAccessibleWidget::rect、widget、FUN_418739be、QWidget::mapToGlobal，根据条件分支处理，返回处理结果。
// 名称：rect
// 地址：0x41922ab2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::rect() const */

void QAccessibleWidget::rect(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  QAccessibleWidget *in_r1;
  int iVar3;
  int iVar4;
  int local_20;
  int iStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = widget(in_r1);
  iVar2 = FUN_418739be(iVar1,0xf);
  if (iVar2 == 0) {
    iStack_1c = -1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = -1;
  }
  else {
    local_18 = 0;
    uStack_14 = 0;
    QWidget::mapToGlobal((QPoint *)&local_20);
    iVar3 = *(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar3 + 0x18);
    iVar4 = *(int *)(iVar3 + 0x10);
    *in_r0 = local_20;
    in_r0[1] = iStack_1c;
    iVar2 = *(int *)(iVar3 + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x14);
    in_r0[2] = local_20 + (iVar1 - iVar4);
    iStack_1c = iStack_1c + (iVar2 - iVar3);
  }
  in_r0[3] = iStack_1c;
  return;
}
