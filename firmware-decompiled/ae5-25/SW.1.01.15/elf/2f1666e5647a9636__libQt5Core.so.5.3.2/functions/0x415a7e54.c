// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_415a7e54
// 地址：0x415a7e54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a7e54(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    QListData::dispose((Data *)*param_1);
  }
  return param_1;
}
