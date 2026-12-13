// 功能：功能未能确认；可见对 state、setState 的调用。
// 名称：editorDestroyed
// 地址：0x419281de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::editorDestroyed(QObject*) */

void QAbstractItemView::editorDestroyed(QObject *param_1)

{
  int in_r1;
  int iVar1;
  int local_14 [2];

  iVar1 = *(int *)(param_1 + 4);
  if ((in_r1 != 0) && ((*(byte *)(*(int *)(in_r1 + 4) + 0x10) & 1) == 0)) {
    in_r1 = 0;
  }
  local_14[0] = in_r1;
  FUN_419270ba(iVar1);
  FUN_41929f4e(iVar1 + 0x1c0,local_14);
  iVar1 = state((QAbstractItemView *)param_1);
  if (iVar1 == 3) {
    setState((QAbstractItemView *)param_1,0);
  }
  return;
}
