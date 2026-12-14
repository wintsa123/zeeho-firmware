// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41947828、QDirModel::refresh，根据条件分支处理，读写参数对象字段。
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
