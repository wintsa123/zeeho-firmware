// 功能：实现 minimumDate：处理相关业务逻辑；调用 QCalendarWidget::minimumDate，返回处理结果。
// 名称：minimumDate
// 地址：0x418c4e36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::minimumDate() const */

void QCalendarWidget::minimumDate(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x100);
  uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  *in_r0 = *(undefined4 *)(iVar1 + 0x18);
  in_r0[1] = uVar2;
  return;
}
