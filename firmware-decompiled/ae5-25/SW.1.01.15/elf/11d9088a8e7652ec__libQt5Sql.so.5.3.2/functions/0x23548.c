// 功能：实现 bindValueType：初始化、分配或创建对象并建立所需关联；调用 QSqlResult::bindValueType、FUN_000234e2，读写参数对象字段，返回处理结果。
// 名称：bindValueType
// 地址：0x23548
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::bindValueType(int) const */

void QSqlResult::bindValueType(int param_1)

{
  undefined1 local_14 [8];
  undefined4 local_c;

  local_c = 1;
  FUN_000234e2(*(int *)(param_1 + 4) + 0x40,local_14,&local_c,1,param_1);
  return;
}
