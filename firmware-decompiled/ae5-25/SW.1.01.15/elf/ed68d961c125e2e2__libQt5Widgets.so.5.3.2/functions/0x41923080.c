// 功能：实现 childCount：检查条件或比较数据并返回判断结果；调用 QAccessibleWidget::childCount、widget、FUN_41922f62、FUN_41873d92，返回处理结果。
// 名称：childCount
// 地址：0x41923080
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::childCount() const */

int QAccessibleWidget::childCount(void)

{
  QAccessibleWidget *in_r0;
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  int local_14 [2];

  local_14[0] = in_r1;
  uVar1 = widget(in_r0);
  FUN_41922f62(local_14,uVar1);
  iVar2 = *(int *)(local_14[0] + 8);
  iVar3 = *(int *)(local_14[0] + 0xc);
  FUN_41873d92(local_14);
  return iVar3 - iVar2;
}
