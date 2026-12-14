// 功能：实现 maximumDate：处理相关业务逻辑；调用 QCalendarWidget::maximumDate，返回处理结果。
// 名称：maximumDate
// 地址：0x418c4e46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::maximumDate() const */

void QCalendarWidget::maximumDate(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x100);
  uVar2 = *(undefined4 *)(iVar1 + 0x24);
  *in_r0 = *(undefined4 *)(iVar1 + 0x20);
  in_r0[1] = uVar2;
  return;
}
