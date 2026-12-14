// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QSqlCachedResult::init、QSqlResult::isForwardOnly、FUN_00024f90，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x24fba
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::init(int) */

void QSqlCachedResult::init(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  QSqlResult::isForwardOnly((QSqlResult *)param_1);
  FUN_00024f90(uVar1);
  return;
}
