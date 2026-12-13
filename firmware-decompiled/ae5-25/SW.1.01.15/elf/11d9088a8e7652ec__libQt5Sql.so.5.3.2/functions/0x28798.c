// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_00028798
// 地址：0x28798
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00028798(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,4,4);
  }
  return param_1;
}
