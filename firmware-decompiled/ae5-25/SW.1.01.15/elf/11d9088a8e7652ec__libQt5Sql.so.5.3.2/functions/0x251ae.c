// 功能：QSqlCachedResult：设置 NumericalPrecisionPolicy。
// 名称：setNumericalPrecisionPolicy
// 地址：0x251ae
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::setNumericalPrecisionPolicy(QSql::NumericalPrecisionPolicy) */

void QSqlCachedResult::setNumericalPrecisionPolicy(int *param_1)

{
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  QSqlResult::setNumericalPrecisionPolicy();
  (**(code **)(*param_1 + 0xc))
            (param_1,0xffffffff,extraout_r2,*(code **)(*param_1 + 0xc),unaff_r4,unaff_lr);
  (**(code **)(*param_1 + 0x10))(param_1,0);
  FUN_00024f7e(param_1[2]);
  return;
}
