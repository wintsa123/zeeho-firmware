// 功能：功能未能确认；可见对 QDirModel::refresh 的调用。
// 名称：FUN_4194785a
// 地址：0x4194785a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194785a(QModelIndex *param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    return;
  }
  if (param_3 != 1) {
    if (param_3 == 2) {
      FUN_41947828(*(undefined4 *)(param_1 + 4));
      return;
    }
    if (param_3 != 0) {
      return;
    }
  }
  QDirModel::refresh(param_1);
  return;
}
