// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSqlError::~QSqlError、QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_00022cf4_1_0003c678，读写参数对象字段，返回处理结果。
// 名称：FUN_00022cf4
// 地址：0x22cf4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_00022cf4(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00022cf4_1_0003c678;
  QSqlError::~QSqlError((QSqlError *)(param_1 + 0x48));
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
