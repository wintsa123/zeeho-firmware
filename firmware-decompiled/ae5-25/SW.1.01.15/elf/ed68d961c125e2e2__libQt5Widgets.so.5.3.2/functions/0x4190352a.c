// 功能：功能未能确认；可见对 QAbstractButton::text 的调用。
// 名称：itemText
// 地址：0x4190352a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::itemText(int) const */

int QToolBox::itemText(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_419032fa(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    QAbstractButton::text();
  }
  return param_1;
}
