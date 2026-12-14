// 功能：实现 number：处理相关业务逻辑；调用 QSqlError::number、QString::toInt，根据条件分支处理，返回处理结果。
// 名称：number
// 地址：0x22fe8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::number() const */

undefined4 __thiscall QSqlError::number(QSqlError *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(*(int *)(this + 8) + 0xc) + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = QString::toInt((bool *)(*(int *)(this + 8) + 0xc),0);
  return uVar1;
}
