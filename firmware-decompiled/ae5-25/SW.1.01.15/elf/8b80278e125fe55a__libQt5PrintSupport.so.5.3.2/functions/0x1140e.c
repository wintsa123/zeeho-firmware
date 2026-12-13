// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_0001140e
// 地址：0x1140e
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001140e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000113e4(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
