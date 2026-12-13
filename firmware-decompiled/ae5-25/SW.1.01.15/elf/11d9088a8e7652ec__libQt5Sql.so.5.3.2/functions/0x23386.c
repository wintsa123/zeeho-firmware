// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：boundValue
// 地址：0x23386
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValue(int) const */

int QSqlResult::boundValue(int param_1)

{
  int in_r1;
  int iVar1;
  uint in_r2;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x44);
  if (in_r2 < *(uint *)(iVar1 + 4)) {
    QVariant::QVariant((QVariant *)param_1,
                       (QVariant *)(iVar1 + *(int *)(iVar1 + 0xc) + in_r2 * 0x10));
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  return param_1;
}
