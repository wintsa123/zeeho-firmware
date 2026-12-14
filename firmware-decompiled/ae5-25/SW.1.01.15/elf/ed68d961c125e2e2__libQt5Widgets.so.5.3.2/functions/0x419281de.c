// 功能：实现 editorDestroyed：处理相关业务逻辑；调用 QAbstractItemView::editorDestroyed、FUN_419270ba、FUN_41929f4e、state、setState，根据条件分支处理，读写参数对象字段，返回处理结果。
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
