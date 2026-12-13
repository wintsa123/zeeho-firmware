// 功能：功能未能确认；可见对 QIcon::QIcon、QIcon 的调用。
// 名称：unpolish
// 地址：0x418a7684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::unpolish(QApplication*) */

void QCommonStyle::unpolish(QApplication *param_1)

{
  undefined4 in_r1;
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c [2];

  iVar2 = *(int *)(param_1 + 4);
  local_1c[0] = in_r1;
  QIcon::QIcon((QIcon *)local_1c);
  uVar1 = *(undefined4 *)(iVar2 + 0x7c);
  *(undefined4 *)(iVar2 + 0x7c) = local_1c[0];
  local_1c[0] = uVar1;
  QIcon::~QIcon((QIcon *)local_1c);
  QStyle::polish(param_1);
  return;
}
