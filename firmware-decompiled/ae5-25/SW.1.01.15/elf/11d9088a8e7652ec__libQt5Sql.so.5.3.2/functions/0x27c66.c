// 功能：实现 submit：设置、写入或发送数据；调用 QSqlTableModel::submit、submitAll，根据条件分支处理，返回处理结果。
// 名称：submit
// 地址：0x27c66
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlTableModel::submit() */

undefined4 __thiscall QSqlTableModel::submit(QSqlTableModel *this)

{
  undefined4 uVar1;

  if (*(uint *)(*(int *)(this + 4) + 0x188) < 2) {
    uVar1 = submitAll(this);
    return uVar1;
  }
  return 1;
}
